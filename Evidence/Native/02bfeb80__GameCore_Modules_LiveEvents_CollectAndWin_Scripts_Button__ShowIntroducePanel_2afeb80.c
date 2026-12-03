/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$ShowIntroducePanel
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__ShowIntroducePanel (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$ShowIntroducePanel
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__ShowIntroducePanel
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__ShowIntroducePanel_2afeb80
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06072530;
  if ((bRam000000000646e942 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dbd0);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_0607dbd8);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e942 = 1;
  }
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar4 == 0) {
    return;
  }
  lVar2 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_CollectAndWin_2afd984
                    (param_1);
  if ((lVar2 != 0) &&
     (lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (lVar2,*(undefined8 *)PTR_DAT_0607dbd0), puVar1 = PTR_DAT_0607dbd8,
     lVar2 != 0)) {
    uStack_24 = *(undefined4 *)(lVar2 + 0x3c);
    uVar3 = System_Int32__ToString_4eb01e8(&uStack_24,0);
    if (*(long *)puVar1 != 0) {
      uVar3 = System_String__Replace_4d39a40
                        (*(long *)puVar1,*(undefined8 *)PTR_DAT_06072560,uVar3,0);
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),uVar3,*(undefined8 *)(lVar4 + 0x28))
      ;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

