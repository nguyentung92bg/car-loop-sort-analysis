/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryGetFrontGroupUnits
bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetFrontGroupUnits (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Collections_Generic_List_Vehicle__o** vehicles, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c70774) */
/* WARNING: Removing unreachable block (ram,0x02c707d8) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryGetFrontGroupUnits
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetFrontGroupUnits
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   System_Collections_Generic_List_Vehicle__o** vehicles, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetFrontGroupUnits_2b702a0
               (long param_1,long *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  undefined8 uVar17;
  int iVar18;
  uint uVar19;
  undefined8 uStack_68;
  
  puVar4 = PTR_DAT_0607fe18;
                    /* try { // try from 02c702ac to 02d7032b has its CatchHandler @ 02c70dbc */
  if ((bRam000000000646ed1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060722c0);
    FUN_028c25b8(PTR_DAT_060736e8);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_060722d0);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
                    /* try { // try from 02c70384 to 02d703a3 has its CatchHandler @ 02c70d24 */
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_0607ffb0);
    FUN_028c25b8(PTR_DAT_0607fe18);
                    /* try { // try from 02c703a8 to 02d703b3 has its CatchHandler @ 02c70ce8 */
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646ed1e = 1;
  }
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
                    /* try { // try from 02c703c8 to 02d703df has its CatchHandler @ 02c70d54 */
    lVar8 = *(long *)puVar4;
  }
  lVar16 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x48);
  if (lVar16 == 0) {
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar4;
    }
                    /* try { // try from 02c703f4 to 02d703f7 has its CatchHandler @ 02c70cec */
    uVar17 = **(undefined8 **)(lVar8 + 0xb8);
                    /* try { // try from 02c703fc to 02d7040b has its CatchHandler @ 02c70d78 */
    lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
    System_Predicate_object____ctor_3873ed0(lVar16,uVar17,*(undefined8 *)PTR_DAT_0607ffb0,0);
                    /* try { // try from 02c70424 to 02d704cb has its CatchHandler @ 02c70da8 */
    plVar9 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x48);
    *plVar9 = lVar16;
    thunk_FUN_028d9024(plVar9,lVar16);
  }
  puVar5 = PTR_DAT_060736e8;
  puVar4 = PTR_DAT_060722d0;
  if (param_1 != 0) {
    plVar9 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetGroup_2b6bbd4
                               (param_1,lVar16,0);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar8,*(undefined8 *)puVar5);
    *param_2 = lVar8;
    thunk_FUN_028d9024(param_2,lVar8);
    if (plVar9 != (long *)0x0) {
      lVar8 = *plVar9;
      uVar13 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar13 != 0) {
        piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_060716a0) {
            puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
            goto LAB_02c704d8;
          }
          uVar13 = uVar13 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060716a0,0);
LAB_02c704d8:
                    /* try { // try from 02c704d8 to 02d70557 has its CatchHandler @ 02c70dbc */
      plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
      puVar7 = PTR_DAT_060721a8;
      puVar6 = PTR_DAT_06071718;
      puVar5 = PTR_DAT_060716a8;
      puVar4 = PTR_DAT_0606e130;
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar19 = 0;
      iVar18 = 0;
      do {
        lVar8 = *plVar9;
        uVar13 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar13 != 0) {
          piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
              puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_02c70560;
            }
            uVar13 = uVar13 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar13 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,0);
LAB_02c70560:
        uVar13 = (*(code *)*puVar10)(plVar9,puVar10[1]);
                    /* try { // try from 02c7056c to 02d7056f has its CatchHandler @ 02c70d38 */
        if ((uVar13 & 1) == 0) {
LAB_02c706fc:
          if (plVar9 == (long *)0x0) goto LAB_02c70768;
          lVar8 = *plVar9;
          uVar13 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* try { // try from 02c70718 to 02d7071b has its CatchHandler @ 02c70d08 */
          if (uVar13 == 0) goto LAB_02c70740;
          piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          goto LAB_02c70728;
        }
        lVar8 = *plVar9;
        uVar13 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar13 != 0) {
                    /* try { // try from 02c70584 to 02d70587 has its CatchHandler @ 02c70cfc */
          piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
                    /* try { // try from 02c7058c to 02d70597 has its CatchHandler @ 02c70d60 */
            if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
              puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_02c705bc;
            }
            uVar13 = uVar13 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar13 != 0);
        }
                    /* try { // try from 02c705a8 to 02d7064f has its CatchHandler @ 02c70da4 */
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0);
LAB_02c705bc:
        plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
        if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        bVar1 = *(byte *)(*(long *)puVar6 + 0x130);
        if ((*(byte *)(*plVar11 + 0x130) < bVar1) ||
           (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar6)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar11);
        }
        lVar8 = plVar11[0xb];
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar8,*(int *)(lVar8 + 0x18) + -1,*(undefined8 *)puVar7);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar3 = 0;
        if (*(int *)(param_1 + 0x20) != 0) {
          iVar3 = *(int *)(lVar8 + 0x10) / *(int *)(param_1 + 0x20);
        }
        if ((uVar19 & 0xff) == 0) {
          uStack_68 = 0;
          System_Nullable_int____ctor_37d569c(&uStack_68,iVar3,*(undefined8 *)PTR_DAT_0606d978);
          uVar19 = (uint)uStack_68;
          iVar18 = uStack_68._4_4_;
        }
        if ((iVar18 != iVar3) || ((uVar19 & 0xff) == 0)) {
                    /* try { // try from 02c7065c to 02d706eb has its CatchHandler @ 02c70dbc */
          lVar8 = *param_2;
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar17 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar8,*(int *)(lVar8 + 0x18) + -1,*(undefined8 *)PTR_DAT_060734b8);
          uVar13 = _Project_Scripts_Gameplay_Items_Holder_Holder__ShouldSplitFrontGroup_2b71ecc
                             (uVar17,uVar17,plVar11);
          if ((uVar13 & 1) != 0) goto LAB_02c706fc;
        }
        lVar8 = *param_2;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar16 = *(long *)(lVar8 + 0x10);
        lVar14 = *(long *)PTR_DAT_060722c0;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = *(uint *)(lVar8 + 0x18);
        if (uVar2 < *(uint *)(lVar16 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar2 + 1;
          plVar12 = (long *)(lVar16 + (long)(int)uVar2 * 8 + 0x20);
          *plVar12 = (long)plVar11;
          thunk_FUN_028d9024(plVar12,plVar11);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar8,plVar11,
                     *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
        }
      } while( true );
    }
  }
  goto LAB_02c707d0;
  while( true ) {
    uVar13 = uVar13 - 1;
                    /* try { // try from 02c70738 to 02d70743 has its CatchHandler @ 02c70d14 */
    piVar15 = piVar15 + 4;
    if (uVar13 == 0) break;
LAB_02c70728:
                    /* try { // try from 02c70730 to 02d70733 has its CatchHandler @ 02c70cd8 */
    if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0606da20) {
                    /* try { // try from 02c70754 to 02d707fb has its CatchHandler @ 02c70d9c */
      puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
      goto LAB_02c7075c;
    }
  }
LAB_02c70740:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0606da20,0);
LAB_02c7075c:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
LAB_02c70768:
  if (*param_2 != 0) {
    return 0 < *(int *)(*param_2 + 0x18);
  }
LAB_02c707d0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

