/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionComingSoonArea$$SetActive
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionComingSoonArea__SetActive (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionComingSoonArea_o* __this, bool active, _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* config, bool isPaused, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionComingSoonArea$$SetActive
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionComingSoonArea__SetActive
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionComingSoonArea_o*
   __this, bool active, _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* config,
   bool isPaused, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionComingSoonArea__SetActive_2b3dac8
               (long *param_1,uint param_2,long param_3,ulong param_4)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  undefined4 uStack_34;
  
  if ((bRam000000000646eb71 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071390);
    bRam000000000646eb71 = 1;
  }
  lVar5 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar5,param_2 & 1,0);
  if ((param_2 & 1) == 0) {
    return;
  }
  lVar5 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
                    /* try { // try from 02c3db4c to 02d3db97 has its CatchHandler @ 02c3db4c
                       catch() { ... } // from try @ 02c3db4c with catch @ 02c3db4c
                       catch() { ... } // from try @ 02c3dc44 with catch @ 02c3db4c
                       catch() { ... } // from try @ 02c3dc78 with catch @ 02c3db4c
                       catch() { ... } // from try @ 02c3dcc0 with catch @ 02c3db4c
                       catch() { ... } // from try @ 02c3dd18 with catch @ 02c3db4c */
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06071390) {
        puVar6 = (undefined8 *)(lVar5 + (long)(*piVar9 + 3) * 0x10 + 0x138);
        goto LAB_02c3db8c;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06071390,3);
LAB_02c3db8c:
  (*(code *)*puVar6)(param_1,puVar6[1]);
                    /* try { // try from 02c3db98 to 02d3dba3 has its CatchHandler @ 02c3dc8c */
  if ((bRam000000000646eb72 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607ef08);
    FUN_028c25b8(PTR_DAT_0607ef10);
    FUN_028c25b8(PTR_DAT_0607ef18);
    FUN_028c25b8(PTR_DAT_0607ef20);
    FUN_028c25b8(PTR_DAT_0607ef28);
    FUN_028c25b8(PTR_DAT_0607ef30);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646eb72 = 1;
  }
  puVar4 = PTR_DAT_0607ef30;
  puVar3 = PTR_DAT_0607ef28;
  puVar2 = PTR_DAT_060711c8;
  uStack_34 = 0;
  if ((param_4 & 1) != 0) {
    lVar5 = param_1[6];
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar4,*(undefined8 *)puVar3,0);
    goto LAB_02c3ddc0;
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Inequality_58688bc(param_3,0,0);
  if ((uVar8 & 1) == 0) {
    lVar10 = param_1[6];
LAB_02c3dcf8:
    bVar1 = true;
    lVar5 = 0;
  }
  else {
    if (param_3 == 0) goto LAB_02c3dde0;
    uVar8 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                      (*(undefined4 *)(param_3 + 0x3c),0);
    lVar5 = param_1[6];
    lVar10 = lVar5;
    if ((uVar8 & 1) != 0) goto LAB_02c3dcf8;
    lVar10 = 0;
    bVar1 = false;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
    if (bVar1) goto LAB_02c3dd14;
LAB_02c3dd44:
    lVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                       (*(undefined8 *)PTR_DAT_0607ef08,*(undefined8 *)PTR_DAT_0607ef10,0);
    if (param_3 == 0) {
LAB_02c3dde0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_34 = *(undefined4 *)(param_3 + 0x3c);
    uVar7 = System_Int32__ToString_4eb01e8(&uStack_34,0);
    if (lVar10 == 0) goto LAB_02c3dde0;
    uVar7 = System_String__Replace_4d39a40(lVar10,*(undefined8 *)PTR_DAT_06072560,uVar7,0);
  }
  else {
    if (!bVar1) goto LAB_02c3dd44;
LAB_02c3dd14:
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607ef20,*(undefined8 *)PTR_DAT_0607ef18,0);
    lVar5 = lVar10;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
LAB_02c3ddc0:
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar5,uVar7,0,0);
  return;
}

