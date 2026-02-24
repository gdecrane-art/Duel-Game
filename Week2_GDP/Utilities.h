#pragma once
#include <vector>
#include <iostream>
#include <string>

enum LogType
{
	LOG_INFO,
	LOG_WARNING,
	LOG_ERROR,
	LOG_DEFAULT
};

struct LogEntry
{
	LogType Type;
	std::string Message;
	
};

class Log
{

public:

	static std::vector<LogEntry> LogEntries;
	static void LogMessage(LogType Type, const std::string& Message);
	static void Seperator();
	static void NewLine();
	static void PrintLog(LogEntry& Entry);


};