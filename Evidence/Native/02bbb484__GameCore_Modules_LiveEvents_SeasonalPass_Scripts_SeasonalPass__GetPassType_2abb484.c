/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$GetPassType
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetPassType (int32_t status, bool isMainRacer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$GetPassType
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetPassType (int32_t
   status, bool isMainRacer, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetPassType_2abb484
              (int param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bbb478 with catch @ 02bbb484
                        */
  if ((bRam000000000646e71c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e71c = 1;
  }
  if ((param_2 & 1) == 0) {
    iVar1 = (uint)(param_1 != 0) << 1;
  }
  else {
    if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) ||
       (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                          (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                           *(undefined8 *)PTR_DAT_06074708), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((bRam000000000646e6ec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074720);
      bRam000000000646e6ec = 1;
    }
    if (*(long *)(lVar2 + 0x20) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*(long *)(lVar2 + 0x20) + 0x5c);
    }
  }
  return iVar1;
}

