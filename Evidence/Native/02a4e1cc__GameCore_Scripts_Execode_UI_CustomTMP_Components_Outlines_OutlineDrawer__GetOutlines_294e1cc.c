/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.OutlineDrawer$$GetOutlines
System_Collections_Generic_List_ValueTuple_Mesh__Material___o* _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer__GetOutlines (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer_o* __this, TMPro_TMP_Text_o* tmpText, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.OutlineDrawer$$GetOutlines
   System_Collections_Generic_List_ValueTuple_Mesh__Material___o*
   _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer__GetOutlines
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer_o* __this,
   TMPro_TMP_Text_o* tmpText, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer__GetOutlines_294e1cc
          (long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
                    /* try { // try from 02a4e1cc to 02b4e1ff has its CatchHandler @ 02a4e9a0 */
  if ((bRam000000000646dabe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f98);
                    /* try { // try from 02a4e204 to 02b4e20b has its CatchHandler @ 02a4e8dc */
    FUN_028c25b8(PTR_DAT_06074fa0);
    FUN_028c25b8(PTR_DAT_06074fa8);
    bRam000000000646dabe = 1;
  }
  lVar8 = *(long *)(param_1 + 0x28);
  if (lVar8 != 0) {
                    /* try { // try from 02a4e22c to 02b4e26b has its CatchHandler @ 02a4ea78 */
    iVar1 = *(int *)(lVar8 + 0x18);
    *(undefined4 *)(lVar8 + 0x18) = 0;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar8 + 0x10),0,iVar1,0);
    }
    puVar4 = PTR_DAT_06074fa8;
    puVar3 = PTR_DAT_06074f98;
    lVar8 = *(long *)(param_1 + 0x20);
    if (lVar8 != 0) {
      uVar2 = *(uint *)(lVar8 + 0x18);
      if (0 < (int)uVar2) {
        uVar12 = 0;
        do {
          if (uVar2 <= uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
                    /* try { // try from 02a4e280 to 02b4e2b3 has its CatchHandler @ 02a4e99c */
          lVar11 = *(long *)(lVar8 + (long)(int)uVar12 * 8 + 0x20);
          if (lVar11 == 0) goto LAB_02a4e370;
          lVar10 = *(long *)(param_1 + 0x28);
          uVar5 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__GetModifiedMesh_294f95c
                            (lVar11,param_2);
          if (param_2 == (long *)0x0) goto LAB_02a4e370;
          uVar6 = (**(code **)(*param_2 + 0x358))(param_2,*(undefined8 *)(*param_2 + 0x360));
                    /* try { // try from 02a4e2b8 to 02b4e2bf has its CatchHandler @ 02a4e8d8 */
          uVar6 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__GetModifiedMaterial_294f8d0
                            (lVar11,uVar6);
          uStack_60 = 0;
          uStack_58 = 0;
          System_ValueTuple_object__object____ctor_3e0cff8
                    (&uStack_60,uVar5,uVar6,*(undefined8 *)puVar4);
          if (lVar10 == 0) goto LAB_02a4e370;
                    /* try { // try from 02a4e2e0 to 02b4e31f has its CatchHandler @ 02a4ea74 */
          lVar11 = *(long *)(lVar10 + 0x10);
          lVar9 = *(long *)puVar3;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar11 == 0) goto LAB_02a4e370;
          uVar2 = *(uint *)(lVar10 + 0x18);
          if (uVar2 < *(uint *)(lVar11 + 0x18)) {
            lVar11 = lVar11 + (long)(int)uVar2 * 0x10;
            *(uint *)(lVar10 + 0x18) = uVar2 + 1;
            puVar7 = (undefined8 *)(lVar11 + 0x20);
            *puVar7 = uStack_60;
            *(undefined8 *)(lVar11 + 0x28) = uStack_58;
            thunk_FUN_028d9024(puVar7,0);
          }
          else {
                    /* try { // try from 02a4e334 to 02b4e367 has its CatchHandler @ 02a4e998 */
            System_Collections_Generic_List_ValueTuple_object__object____AddWithResize_350f898
                      (lVar10,uStack_60,uStack_58,
                       *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
          }
          uVar2 = *(uint *)(lVar8 + 0x18);
          uVar12 = uVar12 + 1;
        } while ((int)uVar12 < (int)uVar2);
      }
                    /* try { // try from 02a4e36c to 02b4e373 has its CatchHandler @ 02a4e8d4 */
      return *(undefined8 *)(param_1 + 0x28);
    }
  }
LAB_02a4e370:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

