/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$Initialize
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this,
   ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__Initialize_2b4e5fc
                (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  
  *(long *)(param_1 + 0x98) = param_2;
  thunk_FUN_028d9024();
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__ResetContent_2b4e40c
            (param_1);
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c4e628 to 02d4e657 has its CatchHandler @ 02c4e8cc */
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetCardUI_2b4e64c
            (param_1,*(undefined8 *)(param_2 + 0x58));
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetUserInfo_2b4e7a0
            (param_1,param_2);
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646ebff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607f478);
    FUN_028c25b8(PTR_DAT_0607f480);
    bRam000000000646ebff = 1;
  }
  puVar3 = PTR_DAT_0607f480;
  puVar2 = PTR_DAT_0607f478;
  plVar7 = *(long **)(param_1 + 0x70);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar4,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = (**(code **)(*plVar7 + 0x548))(plVar7,*(undefined8 *)(*plVar7 + 0x550));
  uVar6 = System_String__op_Inequality_4d37bc4(uVar5,uVar4,0);
  if ((uVar6 & 1) != 0) {
    uVar6 = (**(code **)(*plVar7 + 0x558))(plVar7,uVar4,*(undefined8 *)(*plVar7 + 0x560));
  }
  return uVar6;
}

