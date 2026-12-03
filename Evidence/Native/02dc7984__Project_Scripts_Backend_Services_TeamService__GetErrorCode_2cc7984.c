/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetErrorCode
int64_t _Project_Scripts_Backend_Services_TeamService__GetErrorCode (System_Exception_o* exception, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetErrorCode
   int64_t _Project_Scripts_Backend_Services_TeamService__GetErrorCode (System_Exception_o*
   exception, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamService__GetErrorCode_2cc7984(long *param_1)

{
  byte bVar1;
  
  if ((bRam000000000646f918 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060836f8);
    bRam000000000646f918 = 1;
  }
  if (param_1 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_060836f8 + 0x130);
    do {
      if (((bVar1 <= *(byte *)(*param_1 + 0x130)) &&
          (*(long *)(*(long *)(*param_1 + 200) + ((ulong)bVar1 - 1) * 8) ==
           *(long *)PTR_DAT_060836f8)) && (param_1[0x12] != 0)) {
        return param_1[0x12];
      }
      param_1 = (long *)param_1[5];
    } while (param_1 != (long *)0x0);
  }
  return 0;
}

