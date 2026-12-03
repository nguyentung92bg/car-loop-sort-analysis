/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$IsDisabled
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__IsDisabled (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, int32_t commandType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$IsDisabled
   bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__IsDisabled
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this,
   int32_t commandType, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__IsDisabled_2ae09e8
               (undefined8 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  if ((bRam000000000646e83f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d200);
    FUN_028c25b8(PTR_DAT_0607d208);
    bRam000000000646e83f = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__get_RemoteParameters_2ae03a4
                    (param_1);
  if (((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) &&
     (0 < *(int *)(*(long *)(lVar3 + 0x18) + 0x18))) {
    lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__get_RemoteParameters_2ae03a4
                      (param_1);
    if ((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x18), lVar3 != 0)) {
      if (*(int *)(lVar3 + 0x18) == 0) {
        bVar1 = false;
      }
      else {
        iVar2 = System_Array__IndexOf_Int32Enum__32d4224
                          (*(undefined8 *)(lVar3 + 0x10),param_2,0,*(int *)(lVar3 + 0x18),
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_0607d200 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                      0xc0) + 0x158));
        bVar1 = iVar2 != -1;
      }
      return bVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return false;
}

