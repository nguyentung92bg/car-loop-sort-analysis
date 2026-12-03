/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$SetDescription
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetDescription (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$SetDescription
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetDescription
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetDescription_2b4e9d4
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  
  puVar1 = PTR_DAT_060711c8;
                    /* catch() { ... } // from try @ 02c4e8ec with catch @ 02c4e9e0
                       catch() { ... } // from try @ 02c4e9d0 with catch @ 02c4e9e0 */
                    /* try { // try from 02c4e9e4 to 02d4e9e7 has its CatchHandler @ 02c4e9f0 */
                    /* try { // try from 02c4e9e8 to 02d4e9f3 has its CatchHandler @ 02c4e328 */
                    /* catch() { ... } // from try @ 02c4e9e4 with catch @ 02c4e9f0 */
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

