// Auto-generated Enfusion stub. For IntelliSense only.

class FileHandle
{
	proto int Read(out void data, int length){}
	proto int ReadLine(out string data){}
	proto int ReadArray(out notnull Managed dataArray, int elementLength, int numElements){}
	proto int Write(void data, int length){}
	proto void WriteLine(string data){}
	proto int WriteArray(out notnull Managed dataArray, int elementLength, int numElements){}
	proto void Seek(int pos){}
	proto int GetPos(){}
	proto int GetLength(){}
	proto void Close(){}
	proto bool IsOpen(){}
	proto bool IsEOF(){}
	proto external ref Managed Clone(){}
};
