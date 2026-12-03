/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Button$$ShowIntroducePanel
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__ShowIntroducePanel (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Button$$ShowIntroducePanel
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__ShowIntroducePanel
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__ShowIntroducePanel_2a5b94c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06072530;
  if ((bRam000000000646e412 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aed0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_0607b180);
    FUN_028c25b8(PTR_DAT_0607b188);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e412 = 1;
  }
  puVar3 = PTR_DAT_0607b188;
  puVar2 = PTR_DAT_0607b180;
  lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar7 == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar3,*(undefined8 *)puVar2,0);
  lVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__get_TeamCoop_2a5b8a4(param_1);
  if ((lVar5 != 0) &&
     (lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (lVar5,*(undefined8 *)PTR_DAT_0607aed0), lVar5 != 0)) {
    uStack_24 = *(undefined4 *)(lVar5 + 0x3c);
    uVar6 = System_Int32__ToString_4eb01e8(&uStack_24,0);
    if (lVar4 != 0) {
      uVar6 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_06072560,uVar6,0);
      (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),uVar6,*(undefined8 *)(lVar7 + 0x28))
      ;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

