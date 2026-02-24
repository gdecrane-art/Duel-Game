#include "Utilities.h"
#include <iostream>



std::vector<LogEntry> Log::LogEntries; 


void Log::LogMessage(LogType Type, const std::string& Message)
{
	LogEntry Entry;
	Entry.Type = Type;
	Entry.Message = Message;
	LogEntries.push_back(Entry);
	PrintLog(Entry);

}

void Log::Seperator()
{

	std::cout << "---------------------------------" << std::endl;
}

void Log::NewLine()
{
	std::cout << std::endl;
}

void Log::PrintLog(LogEntry& Entry)
{
	std::string color;
	switch (Entry.Type)
	{
	case LOG_INFO:
		color = "\x1B[32m"; // Uses ANSI color codes - green
		break; 
	case LOG_WARNING:
		color = "\x1B[33m"; // yellow
		break;
	case LOG_ERROR:
		color = "\x1B[91m"; // red
		break;
	case LOG_DEFAULT:
	default:
		color = "\x1B[37m"; // white
		break;

	}

	std::cout << color << Entry.Message << "\033[0m" << std::endl;

}
