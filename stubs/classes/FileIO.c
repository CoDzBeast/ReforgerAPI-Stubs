// Auto-generated Enfusion stub. For IntelliSense only.

class FileIO
{
	static bool FileExist(string name){}
	static proto ref FileHandle OpenFile(string name, FileMode mode){}
	static proto ParseHandle BeginParse(string filename){}
	static proto bool FileExists(string name){}
	static proto bool MakeDirectory(string name){}
	static proto bool DeleteFile(string name){}
	static proto bool CopyFile(string sourceName, string destName){}
	static proto bool FindFiles(FindFilesCallback callback, string path, string ext){}
};
