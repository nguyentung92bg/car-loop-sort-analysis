/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$HandleResult
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__HandleResult (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, int32_t result, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$HandleResult
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__HandleResult
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, int32_t
   result, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__HandleResult_2b4ef5c
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 auStack_50 [32];
  
  if ((bRam000000000646ec03 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0607f498);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06079a70);
    FUN_028c25b8(PTR_DAT_0607f4a0);
    FUN_028c25b8(PTR_DAT_06077fc0);
                    /* try { // try from 02c4efdc to 02d4f00b has its CatchHandler @ 02c4f288 */
    FUN_028c25b8(PTR_DAT_06078780);
    FUN_028c25b8(PTR_DAT_06079aa0);
    FUN_028c25b8(PTR_DAT_06077fc8);
    FUN_028c25b8(PTR_DAT_0607f158);
    FUN_028c25b8(PTR_DAT_06079aa8);
                    /* try { // try from 02c4f01c to 02d4f023 has its CatchHandler @ 02c4f254 */
    FUN_028c25b8(PTR_DAT_06079ab0);
                    /* try { // try from 02c4f024 to 02d4f02f has its CatchHandler @ 02c4f270 */
    FUN_028c25b8(PTR_DAT_0607f4a8);
    bRam000000000646ec03 = 1;
  }
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02c4f050 to 02d4f063 has its CatchHandler @ 02c4f284 */
  switch(param_2) {
  case 0:
    break;
  case 1:
  case 2:
    lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar7 != 0) {
      puVar5 = (undefined8 *)PTR_DAT_06077fc8;
      puVar6 = (undefined8 *)PTR_DAT_06077fc0;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar5 = (undefined8 *)PTR_DAT_06077fc8;
        puVar6 = (undefined8 *)PTR_DAT_06077fc0;
      }
LAB_02c4f2d4:
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar5,*puVar6,0)
      ;
                    /* WARNING: Could not recover jumptable at 0x02c4f308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),uVar4,*(undefined8 *)(lVar7 + 0x28))
      ;
      return;
    }
    break;
  default:
                    /* try { // try from 02c4f214 to 02d4f21b has its CatchHandler @ 02c4f24c */
    lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar7 != 0) {
                    /* try { // try from 02c4f22c to 02d4f237 has its CatchHandler @ 02c4f248 */
      puVar5 = (undefined8 *)PTR_DAT_06078780;
      puVar6 = (undefined8 *)PTR_DAT_0607f158;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar5 = (undefined8 *)PTR_DAT_06078780;
        puVar6 = (undefined8 *)PTR_DAT_0607f158;
      }
      goto LAB_02c4f2d4;
    }
    break;
  case 4:
    lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar7 != 0) {
      puVar5 = (undefined8 *)PTR_DAT_06079a70;
      puVar6 = (undefined8 *)PTR_DAT_06079aa0;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar5 = (undefined8 *)PTR_DAT_06079a70;
        puVar6 = (undefined8 *)PTR_DAT_06079aa0;
      }
      goto LAB_02c4f2d4;
    }
    break;
  case 5:
    lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar7 != 0) {
      puVar5 = (undefined8 *)PTR_DAT_06079aa8;
      puVar6 = (undefined8 *)PTR_DAT_06079ab0;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar5 = (undefined8 *)PTR_DAT_06079aa8;
        puVar6 = (undefined8 *)PTR_DAT_06079ab0;
      }
      goto LAB_02c4f2d4;
    }
    break;
  case 7:
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar7 = *(long *)puVar1;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_06078700;
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
    if (lVar7 != 0) {
      lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06078700);
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
      if (((lVar3 != 0) &&
          (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)puVar2), lVar3 != 0))
         && (uVar4 = _Project_Scripts_Backend_Services_TeamService__get_MyTeamID_2cc5fb8(lVar3,0),
            lVar7 != 0)) {
        _Project_Scripts_Backend_Services_TeamService__GetTeam_2cc749c(auStack_50,lVar7,uVar4,0);
        Cysharp_Threading_Tasks_UniTaskExtensions__Forget_object__329d780
                  (auStack_50,*(undefined8 *)PTR_DAT_0607f498);
        lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
        if (lVar7 == 0) {
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*(undefined8 *)PTR_DAT_0607f4a0,*(undefined8 *)PTR_DAT_0607f4a8,0);
        (**(code **)(lVar7 + 0x18))
                  (*(undefined8 *)(lVar7 + 0x40),uVar4,*(undefined8 *)(lVar7 + 0x28));
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

