/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.SortSameColors.SortSameColorsTutorial$$<SelectCarGroup>g__GetHandPosition|12_3
UnityEngine_Vector3_o _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial___SelectCarGroup_g__GetHandPosition_12_3 (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02ab3e8c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.SortSameColors.SortSameColorsTutorial$$<SelectCarGroup>g__GetHandPosition|12_3
   UnityEngine_Vector3_o
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial___SelectCarGroup_g__GetHandPosition_12_3
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial___SelectCarGroup_g__GetHandPosition_12_3_29b3a78
          (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  float fVar13;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02ab3aa4 to 02bb3aab has its CatchHandler @ 02ab3ad0 */
  if ((bRam000000000646de6f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
                    /* try { // try from 02ab3ac8 to 02bb3acb has its CatchHandler @ 02ab3ad4 */
    FUN_028c25b8(PTR_DAT_060716a8);
                    /* catch() { ... } // from try @ 02ab3a70 with catch @ 02ab3acc
                       try { // try from 02ab3acc to 02bb3b13 has its CatchHandler @ 02ab39e0 */
                    /* catch() { ... } // from try @ 02ab3aa4 with catch @ 02ab3ad0 */
                    /* catch() { ... } // from try @ 02ab3ac8 with catch @ 02ab3ad4 */
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646de6f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02ab3b14 to 02bb3b17 has its CatchHandler @ 02ab3c00 */
  uVar2 = UnityEngine_Object__op_Equality_58695f4(param_4,0,0);
  puVar1 = PTR_DAT_0606f198;
                    /* try { // try from 02ab3b18 to 02bb3b1f has its CatchHandler @ 02ab3bf4 */
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 02ab3b48 to 02bb3b53 has its CatchHandler @ 02ab3bec */
                    /* try { // try from 02ab3b64 to 02bb3b73 has its CatchHandler @ 02ab3c00 */
    if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
        (lVar3 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                           (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0), lVar3 == 0)) ||
       (lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0), lVar3 == 0)) {
LAB_02ab3e84:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    auVar11 = UnityEngine_Transform__get_forward_587415c(lVar3,0);
    uVar12 = auVar11._8_8_;
    uVar2 = auVar11._0_8_;
                    /* try { // try from 02ab3b84 to 02bb3b8f has its CatchHandler @ 02ab3bf8 */
    if (cRam000000000646d45c == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d45c = '\x01';
    }
                    /* try { // try from 02ab3bb0 to 02bb3bcf has its CatchHandler @ 02ab3be4 */
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar13 = auVar11._0_4_;
                    /* try { // try from 02ab3be0 to 02bb3be3 has its CatchHandler @ 02ab3bfc */
    fVar10 = SQRT(param_3 * param_3 + fVar13 * fVar13 + param_2 * param_2);
                    /* catch() { ... } // from try @ 02ab3bb0 with catch @ 02ab3be4
                       try { // try from 02ab3be4 to 02bb3c17 has its CatchHandler @ 02ab39e0 */
                    /* catch() { ... } // from try @ 02ab3b44 with catch @ 02ab3be8 */
                    /* catch() { ... } // from try @ 02ab3b48 with catch @ 02ab3bec */
    if (fVar10 <= _UNK_012b5c78) {
                    /* catch() { ... } // from try @ 02ab3b14 with catch @ 02ab3c00
                       catch() { ... } // from try @ 02ab3b64 with catch @ 02ab3c00 */
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02ab3c18 to 02bb3c2f has its CatchHandler @ 02ab3c90 */
        cRam000000000646d326 = '\x01';
      }
      fVar13 = **(float **)(*(long *)puVar1 + 0xb8);
    }
    else {
                    /* catch() { ... } // from try @ 02ab3b24 with catch @ 02ab3bf0 */
      fVar13 = fVar13 / fVar10;
                    /* catch() { ... } // from try @ 02ab3b18 with catch @ 02ab3bf4 */
                    /* catch() { ... } // from try @ 02ab3b84 with catch @ 02ab3bf8 */
                    /* catch() { ... } // from try @ 02ab3be0 with catch @ 02ab3bfc */
    }
                    /* try { // try from 02ab3c30 to 02bb3c7f has its CatchHandler @ 02ab39e0 */
    if ((param_4 == 0) ||
       (plVar4 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontLine_2b6bcf0
                                   (param_4,0), plVar4 == (long *)0x0)) goto LAB_02ab3e84;
    lVar3 = *plVar4;
    uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060716a0) {
                    /* catch() { ... } // from try @ 02ab3c18 with catch @ 02ab3c90
                       catch() { ... } // from try @ 02ab3c80 with catch @ 02ab3c90 */
                    /* try { // try from 02ab3c94 to 02bb3c97 has its CatchHandler @ 02ab3ca0 */
          puVar5 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02ab3c98;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
                    /* try { // try from 02ab3c80 to 02bb3c8f has its CatchHandler @ 02ab3c90 */
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060716a0,0);
LAB_02ab3c98:
                    /* try { // try from 02ab3c98 to 02bb3ca3 has its CatchHandler @ 02ab39e0 */
                    /* catch() { ... } // from try @ 02ab3c94 with catch @ 02ab3ca0 */
    plVar4 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *plVar4;
    uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0606e130) {
          puVar5 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02ab3d00;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0606e130,0);
LAB_02ab3d00:
    uVar6 = (*(code *)*puVar5)(plVar4,puVar5[1]);
                    /* try { // try from 02ab3d0c to 02bb3d9b has its CatchHandler @ 02ab3d0c
                       catch() { ... } // from try @ 02ab3d0c with catch @ 02ab3d0c
                       catch() { ... } // from try @ 02ab3df8 with catch @ 02ab3d0c
                       catch() { ... } // from try @ 02ab3f18 with catch @ 02ab3d0c
                       catch() { ... } // from try @ 02ab3f64 with catch @ 02ab3d0c
                       catch() { ... } // from try @ 02ab3fcc with catch @ 02ab3d0c */
    if ((uVar6 & 1) == 0) {
      iVar8 = 6;
      iVar9 = 6;
    }
    else {
      lVar3 = *plVar4;
      uVar2 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar2 != 0) {
        piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060716a8) {
            puVar5 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02ab3d74;
          }
          uVar2 = uVar2 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar2 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060716a8,0);
LAB_02ab3d74:
      lVar3 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar10 = (float)UnityEngine_Transform__get_position_5873c08(lVar3,0);
                    /* try { // try from 02ab3d9c to 02bb3da7 has its CatchHandler @ 02ab3df8 */
      uVar2 = (ulong)(uint)(fVar10 - fVar13 * 5.0);
      uVar12 = 0;
      iVar8 = 5;
      iVar9 = 5;
    }
    if (plVar4 != (long *)0x0) {
      lVar3 = *plVar4;
      uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
                    /* try { // try from 02ab3dd0 to 02bb3dd7 has its CatchHandler @ 02ab3dfc */
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0606da20) {
            puVar5 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02ab3e14;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
                    /* try { // try from 02ab3df4 to 02bb3df7 has its CatchHandler @ 02ab3e00 */
        } while (uVar6 != 0);
      }
                    /* catch() { ... } // from try @ 02ab3d9c with catch @ 02ab3df8
                       try { // try from 02ab3df8 to 02bb3e3f has its CatchHandler @ 02ab3d0c */
                    /* catch() { ... } // from try @ 02ab3dd0 with catch @ 02ab3dfc */
                    /* catch() { ... } // from try @ 02ab3df4 with catch @ 02ab3e00 */
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0606da20,0);
LAB_02ab3e14:
      (*(code *)*puVar5)(plVar4,puVar5[1]);
      iVar9 = iVar8;
    }
    if ((iVar9 != 6) && (iVar9 != 0)) goto LAB_02ab3e5c;
    if (cRam000000000646d326 == '\0') {
                    /* try { // try from 02ab3e40 to 02bb3e43 has its CatchHandler @ 02ab3f34 */
      FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02ab3e44 to 02bb3e4b has its CatchHandler @ 02ab3f28 */
      cRam000000000646d326 = '\x01';
    }
  }
  else {
                    /* try { // try from 02ab3b24 to 02bb3b2f has its CatchHandler @ 02ab3bf0 */
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
                    /* try { // try from 02ab3b44 to 02bb3b47 has its CatchHandler @ 02ab3be8 */
    }
  }
                    /* try { // try from 02ab3e50 to 02bb3e5b has its CatchHandler @ 02ab3f24 */
  uVar2 = (ulong)**(uint **)(*(long *)puVar1 + 0xb8);
  uVar12 = 0;
LAB_02ab3e5c:
  auVar11._8_8_ = uVar12;
  auVar11._0_8_ = uVar2;
                    /* try { // try from 02ab3e70 to 02bb3e73 has its CatchHandler @ 02ab3f1c */
                    /* try { // try from 02ab3e74 to 02bb3e7f has its CatchHandler @ 02ab3f20 */
  return auVar11;
}

