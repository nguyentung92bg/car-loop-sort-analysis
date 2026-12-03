/* IL2CPP: _GameCore.Modules.Race.Scripts.Racer$$get_PassType
int32_t _GameCore_Modules_Race_Scripts_Racer__get_PassType (_GameCore_Modules_Race_Scripts_Racer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.Racer$$get_PassType
   int32_t _GameCore_Modules_Race_Scripts_Racer__get_PassType
   (_GameCore_Modules_Race_Scripts_Racer_o* __this, const MethodInfo* method); */

int _GameCore_Modules_Race_Scripts_Racer__get_PassType_29b8518(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = *(int *)(param_1 + 0x30);
  uVar1 = _GameCore_Modules_Race_Scripts_Racer__get_IsMainRacer_29b8404();
  if ((bRam000000000646e71c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708,uVar1 & 1,0);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e71c = 1;
  }
  if ((uVar1 & 1) == 0) {
    iVar2 = (uint)(iVar2 != 0) << 1;
  }
  else {
    if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) ||
       (lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                          (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                           *(undefined8 *)PTR_DAT_06074708), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((bRam000000000646e6ec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074720);
      bRam000000000646e6ec = 1;
    }
    if (*(long *)(lVar3 + 0x20) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(long *)(lVar3 + 0x20) + 0x5c);
    }
  }
  return iVar2;
}

