/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionComingSoonArea$$SetWarningText
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionComingSoonArea__SetWarningText (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionComingSoonArea_o* __this, _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* config, bool isPaused, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionComingSoonArea$$SetWarningText
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionComingSoonArea__SetWarningText
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionComingSoonArea_o*
   __this, _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* config, bool isPaused,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionComingSoonArea__SetWarningText_2b3dbb8
               (long param_1,long param_2,ulong param_3)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  
                    /* try { // try from 02c3dbbc to 02d3dbbf has its CatchHandler @ 02c3dc78 */
                    /* try { // try from 02c3dbcc to 02d3dbef has its CatchHandler @ 02c3dc88 */
  if ((bRam000000000646eb72 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607ef08);
                    /* try { // try from 02c3dc0c to 02d3dc0f has its CatchHandler @ 02c3dc80 */
    FUN_028c25b8(PTR_DAT_0607ef10);
                    /* try { // try from 02c3dc18 to 02d3dc43 has its CatchHandler @ 02c3dc90 */
    FUN_028c25b8(PTR_DAT_0607ef18);
    FUN_028c25b8(PTR_DAT_0607ef20);
    FUN_028c25b8(PTR_DAT_0607ef28);
    FUN_028c25b8(PTR_DAT_0607ef30);
                    /* try { // try from 02c3dc44 to 02d3dc63 has its CatchHandler @ 02c3db4c */
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646eb72 = 1;
  }
  puVar4 = PTR_DAT_0607ef30;
  puVar3 = PTR_DAT_0607ef28;
  puVar2 = PTR_DAT_060711c8;
  uStack_34 = 0;
  if ((param_3 & 1) != 0) {
                    /* try { // try from 02c3dc64 to 02d3dc67 has its CatchHandler @ 02c3dc84 */
                    /* try { // try from 02c3dc68 to 02d3dc6b has its CatchHandler @ 02c3dc8c */
    uVar8 = *(undefined8 *)(param_1 + 0x30);
                    /* try { // try from 02c3dc6c to 02d3dc6f has its CatchHandler @ 02c3dc88 */
                    /* try { // try from 02c3dc70 to 02d3dc73 has its CatchHandler @ 02c3dc7c */
                    /* try { // try from 02c3dc74 to 02d3dc77 has its CatchHandler @ 02c3dc90 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3dbbc with catch @ 02c3dc78
                       try { // try from 02c3dc78 to 02d3dca7 has its CatchHandler @ 02c3db4c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3dc70 with catch @ 02c3dc7c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3dc0c with catch @ 02c3dc80
                        */
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3dc64 with catch @ 02c3dc84
                        */
      FUN_028c272c();
    }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3dbcc with catch @ 02c3dc88
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3dc6c with catch @ 02c3dc88
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3db98 with catch @ 02c3dc8c
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3dc68 with catch @ 02c3dc8c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3dc18 with catch @ 02c3dc90
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3dc74 with catch @ 02c3dc90
                        */
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar4,*(undefined8 *)puVar3,0);
    goto LAB_02c3ddc0;
  }
                    /* try { // try from 02c3dca8 to 02d3dcbf has its CatchHandler @ 02c3dd10 */
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c3dcc0 to 02d3dcff has its CatchHandler @ 02c3db4c */
  uVar6 = UnityEngine_Object__op_Inequality_58688bc(param_2,0,0);
  if ((uVar6 & 1) == 0) {
    uVar9 = *(undefined8 *)(param_1 + 0x30);
LAB_02c3dcf8:
    bVar1 = true;
                    /* try { // try from 02c3dd00 to 02d3dd0f has its CatchHandler @ 02c3dd10 */
    uVar8 = 0;
  }
  else {
    if (param_2 == 0) goto LAB_02c3dde0;
    uVar6 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                      (*(undefined4 *)(param_2 + 0x3c),0);
    uVar8 = *(undefined8 *)(param_1 + 0x30);
    uVar9 = uVar8;
    if ((uVar6 & 1) != 0) goto LAB_02c3dcf8;
    uVar9 = 0;
    bVar1 = false;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
    if (bVar1) goto LAB_02c3dd14;
LAB_02c3dd44:
    lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607ef08,*(undefined8 *)PTR_DAT_0607ef10,0);
    if (param_2 == 0) {
LAB_02c3dde0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_34 = *(undefined4 *)(param_2 + 0x3c);
    uVar5 = System_Int32__ToString_4eb01e8(&uStack_34,0);
    if (lVar7 == 0) goto LAB_02c3dde0;
    uVar5 = System_String__Replace_4d39a40(lVar7,*(undefined8 *)PTR_DAT_06072560,uVar5,0);
  }
  else {
                    /* catch() { ... } // from try @ 02c3dca8 with catch @ 02c3dd10
                       catch() { ... } // from try @ 02c3dd00 with catch @ 02c3dd10 */
    if (!bVar1) goto LAB_02c3dd44;
LAB_02c3dd14:
                    /* try { // try from 02c3dd14 to 02d3dd17 has its CatchHandler @ 02c3dd20 */
                    /* try { // try from 02c3dd18 to 02d3dd23 has its CatchHandler @ 02c3db4c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c3dd14 with catch @ 02c3dd20
                        */
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607ef20,*(undefined8 *)PTR_DAT_0607ef18,0);
    uVar8 = uVar9;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
LAB_02c3ddc0:
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar5,0,0);
  return;
}

