/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$RemoveRegisteredListenersUnconditionally
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__RemoveRegisteredListenersUnconditionally (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$RemoveRegisteredListenersUnconditionally
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__RemoveRegisteredListenersUnconditionally
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__RemoveRegisteredListenersUnconditionally_2b06ef8
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_0607dd48;
  if ((bRam000000000646e968 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dd48);
    FUN_028c25b8(PTR_DAT_0607b050);
    bRam000000000646e968 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___RemoveRegisteredListenersUnconditionally_45c49b0
            (param_1,*(undefined8 *)puVar1);
  if (param_1 == (long *)0x0) {
    return;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0607b050) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 1) * 0x10 + 0x138);
        goto LAB_02c06fac;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b050,1);
LAB_02c06fac:
                    /* WARNING: Could not recover jumptable at 0x02c06fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

