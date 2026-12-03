/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$FollowLeavingUnits
bool _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__FollowLeavingUnits (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$FollowLeavingUnits
   bool 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__FollowLeavingUnits
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

bool _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__FollowLeavingUnits_2cec0f8
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  
  if ((bRam000000000646fa1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718b8);
    FUN_028c25b8(PTR_DAT_060718c0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fa1b = 1;
  }
  puVar2 = PTR_DAT_060718c0;
  puVar1 = PTR_DAT_0606d8f8;
  lVar5 = *(long *)(param_4 + 0x148);
  if (lVar5 != 0) {
    iVar9 = 0;
    fVar12 = 3.4028235e+38;
    do {
      if (*(int *)(lVar5 + 0x18) <= iVar9) {
        if (cRam000000000646d514 == '\0') {
          FUN_028c25b8(PTR_DAT_06070ab8);
          cRam000000000646d514 = '\x01';
        }
        fVar10 = ABS(fVar12);
        if (fVar10 <= 3.4028235e+38) {
          fVar10 = 3.4028235e+38;
        }
        fVar14 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
        fVar15 = fVar10 * _UNK_012b5d20;
        if (fVar10 * _UNK_012b5d20 <= fVar14) {
          fVar15 = fVar14;
        }
        uVar7 = (ulong)(uint)fVar15;
        if (ABS(3.4028235e+38 - fVar12) < fVar15) {
          bVar3 = false;
        }
        else {
          if (*(long *)(param_4 + 0xf8) == 0) break;
          uVar11 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0xf8),0);
          if (*(long *)(param_4 + 0x100) == 0) break;
          uVar13 = uVar7;
          UnityEngine_SpriteRenderer__get_size_5875c3c(*(long *)(param_4 + 0x100),0);
          fVar15 = (float)uVar13 * 0.5 + -0.25;
          fVar10 = fVar14;
          if (fVar14 <= fVar15) {
            fVar10 = fVar15;
          }
          fVar12 = fVar12 + _UNK_012b5d14;
          if (fVar12 <= fVar10) {
            fVar10 = fVar12;
          }
          if (fVar12 < fVar14) {
            fVar10 = fVar14;
          }
          if (*(long *)(param_4 + 0xf8) == 0) break;
          UnityEngine_Transform__set_localPosition_5873194
                    (uVar11,uVar7,fVar10,*(long *)(param_4 + 0xf8),0);
          bVar3 = fVar15 <= fVar10;
        }
        return bVar3;
      }
      plVar6 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar5,iVar9,*(undefined8 *)puVar2);
      uVar11 = param_3;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
        uVar11 = param_3;
      }
      uVar7 = UnityEngine_Object__op_Implicit_586c418(plVar6,0);
      param_3 = uVar11;
      if ((uVar7 & 1) != 0) {
                    /* try { // try from 02dec1bc to 02eec1cb has its CatchHandler @ 02dec1cc */
                    /* catch() { ... } // from try @ 02dec0d8 with catch @ 02dec1cc
                       catch() { ... } // from try @ 02dec1bc with catch @ 02dec1cc */
        if ((plVar6 == (long *)0x0) ||
           (lVar5 = UnityEngine_Component__get_gameObject_58657f8(plVar6,0), lVar5 == 0)) break;
                    /* try { // try from 02dec1d0 to 02eec1d3 has its CatchHandler @ 02dec1dc */
                    /* try { // try from 02dec1d4 to 02eec1df has its CatchHandler @ 02deb6e4 */
        uVar7 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar5,0);
        param_3 = uVar11;
        if ((uVar7 & 1) != 0) {
                    /* catch() { ... } // from try @ 02dec1d0 with catch @ 02dec1dc */
          if (*(long *)(param_4 + 0xf8) == 0) break;
          lVar5 = UnityEngine_Transform__get_parent_5873b00(*(long *)(param_4 + 0xf8),0);
          lVar8 = UnityEngine_Component__get_transform_58657bc(plVar6,0);
          if ((lVar8 == 0) || (UnityEngine_Transform__get_position_5873c08(lVar8,0), lVar5 == 0))
          break;
          UnityEngine_Transform__InverseTransformPoint_58753f0(lVar5,0);
          param_3 = uVar11;
          iVar4 = (**(code **)(*plVar6 + 600))(plVar6,*(undefined8 *)(*plVar6 + 0x260));
          fVar10 = (float)uVar11 + (float)iVar4 * -2.75 * 0.5;
          if (fVar10 <= fVar12) {
            fVar12 = fVar10;
          }
        }
      }
      lVar5 = *(long *)(param_4 + 0x148);
      iVar9 = iVar9 + 1;
    } while (lVar5 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

