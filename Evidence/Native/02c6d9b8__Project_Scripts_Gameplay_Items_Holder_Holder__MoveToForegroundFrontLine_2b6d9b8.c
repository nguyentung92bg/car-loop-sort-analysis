/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$MoveToForegroundFrontLine
void _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToForegroundFrontLine (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c6df84) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$MoveToForegroundFrontLine
   void _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToForegroundFrontLine
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToForegroundFrontLine_2b6d9b8(long *param_1)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  int *piVar18;
  int iVar19;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  if ((bRam000000000646ed22 & 1) == 0) {
                    /* try { // try from 02c6d9e8 to 02d6da6f has its CatchHandler @ 02c6e25c */
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_0607a1e0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060722c0);
    FUN_028c25b8(PTR_DAT_06073400);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060734b0);
                    /* try { // try from 02c6da84 to 02d6da87 has its CatchHandler @ 02c6e258 */
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_06073898);
                    /* try { // try from 02c6daa0 to 02d6daa3 has its CatchHandler @ 02c6e1f8 */
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02c6daa4 to 02d6dab3 has its CatchHandler @ 02c6e244 */
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02c6dacc to 02d6dad7 has its CatchHandler @ 02c6e214 */
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646ed22 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  lVar14 = param_1[0x18];
  if (lVar14 != 0) {
    iVar19 = *(int *)(lVar14 + 0x18);
                    /* try { // try from 02c6daf4 to 02d6daf7 has its CatchHandler @ 02c6e1e4 */
    *(undefined4 *)(lVar14 + 0x18) = 0;
    *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                    /* try { // try from 02c6dafc to 02d6db07 has its CatchHandler @ 02c6e208 */
    if (0 < iVar19) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar14 + 0x10),0,iVar19,0);
    }
                    /* try { // try from 02c6db1c to 02d6dbaf has its CatchHandler @ 02c6e24c */
    uStack_68 = 0;
    plVar9 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetGroup_2b6bbd4(param_1,0,0);
    if (plVar9 != (long *)0x0) {
      lVar14 = *plVar9;
      uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_060716a0) {
            puVar10 = (undefined8 *)(lVar14 + (long)*piVar18 * 0x10 + 0x138);
            goto LAB_02c6db80;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060716a0,0);
LAB_02c6db80:
      plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
      puVar7 = PTR_DAT_0607a1e0;
      puVar6 = PTR_DAT_060721a8;
      puVar5 = PTR_DAT_060716a8;
      puVar4 = PTR_DAT_0606e130;
      puVar3 = PTR_DAT_0606d8f8;
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar14 = *plVar9;
        uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
        if (uVar16 != 0) {
                    /* try { // try from 02c6dbd0 to 02d6dbd7 has its CatchHandler @ 02c6e20c */
          piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)puVar4) {
              puVar10 = (undefined8 *)(lVar14 + (long)*piVar18 * 0x10 + 0x138);
              goto LAB_02c6dc0c;
            }
            uVar16 = uVar16 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar16 != 0);
        }
                    /* try { // try from 02c6dbf4 to 02d6dbf7 has its CatchHandler @ 02c6e1e0 */
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,0);
                    /* try { // try from 02c6dbfc to 02d6dc07 has its CatchHandler @ 02c6e204 */
LAB_02c6dc0c:
        uVar16 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        if ((uVar16 & 1) == 0) {
LAB_02c6de50:
          if (plVar9 == (long *)0x0) goto LAB_02c6deb8;
          lVar14 = *plVar9;
          uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar16 == 0) goto LAB_02c6de90;
          piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          goto LAB_02c6de78;
        }
                    /* try { // try from 02c6dc1c to 02d6dcaf has its CatchHandler @ 02c6e248 */
        lVar14 = *plVar9;
        uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
        if (uVar16 != 0) {
          piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)puVar5) {
              puVar10 = (undefined8 *)(lVar14 + (long)*piVar18 * 0x10 + 0x138);
              goto LAB_02c6dc68;
            }
            uVar16 = uVar16 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar16 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0);
LAB_02c6dc68:
        plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
        if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar14 = plVar11[0xb];
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar14 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar14,*(int *)(lVar14 + 0x18) + -1,*(undefined8 *)puVar6);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(long *)(lVar14 + 0x18) == 0) {
          iVar19 = -1;
        }
        else {
          iVar8 = *(int *)(*(long *)(lVar14 + 0x18) + 0x20);
          iVar19 = 0;
          if (iVar8 != 0) {
            iVar19 = *(int *)(lVar14 + 0x10) / iVar8;
          }
        }
        lVar14 = plVar11[0xb];
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02c6dcc8 to 02d6dccf has its CatchHandler @ 02c6e1dc */
        uVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar14,*(int *)(lVar14 + 0x18) + -1,*(undefined8 *)puVar6);
        lVar14 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontCell_2b69b14(param_1,uVar12)
        ;
        if (lVar14 == 0) {
          lVar14 = 0;
        }
        else {
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar14 = *(long *)(lVar14 + 0x20);
        }
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02c6dd00 to 02d6dd07 has its CatchHandler @ 02c6e1c0 */
          FUN_028c272c();
        }
        uVar16 = UnityEngine_Object__op_Implicit_586c418(lVar14,0);
        if ((uVar16 & 1) == 0) {
          if ((char)uStack_68 != '\0') {
                    /* try { // try from 02c6dd54 to 02d6dddb has its CatchHandler @ 02c6e25c */
            iVar8 = System_Nullable_int___get_Value_37d56b4
                              (&uStack_68,*(undefined8 *)PTR_DAT_0606e3c0);
            if ((iVar8 != iVar19) &&
               (lVar14 = _Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                                   (plVar11,*(undefined8 *)puVar7), lVar14 != 0)) goto LAB_02c6de50;
            goto LAB_02c6dd80;
          }
LAB_02c6dd88:
          uStack_88 = 0;
          System_Nullable_int____ctor_37d569c(&uStack_88,iVar19,*(undefined8 *)PTR_DAT_0606d978);
          uStack_68 = uStack_88;
        }
        else {
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* try { // try from 02c6dd18 to 02d6dd23 has its CatchHandler @ 02c6e1bc */
          lVar14 = _Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                             (lVar14,*(undefined8 *)puVar7);
                    /* try { // try from 02c6dd38 to 02d6dd43 has its CatchHandler @ 02c6e24c */
          if (((lVar14 != 0) && (*(char *)(lVar14 + 0x40) == '\0')) ||
             ((lVar13 = _Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                                  (plVar11,*(undefined8 *)puVar7), lVar13 != 0 && (lVar14 == 0))))
          goto LAB_02c6de50;
LAB_02c6dd80:
          if ((char)uStack_68 == '\0') goto LAB_02c6dd88;
        }
        lVar14 = param_1[0x18];
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
        if (*(byte *)(*plVar11 + 0x130) < bVar1) {
          plVar11 = (long *)0x0;
        }
        else if (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) !=
                 *(long *)PTR_DAT_06071718) {
          plVar11 = (long *)0x0;
        }
                    /* try { // try from 02c6ddf4 to 02d6ddfb has its CatchHandler @ 02c6e1d0 */
        lVar13 = *(long *)(lVar14 + 0x10);
        lVar17 = *(long *)PTR_DAT_060722c0;
        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                    /* try { // try from 02c6de0c to 02d6de17 has its CatchHandler @ 02c6e1cc */
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = *(uint *)(lVar14 + 0x18);
        if (uVar2 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar14 + 0x18) = uVar2 + 1;
                    /* try { // try from 02c6de2c to 02d6de37 has its CatchHandler @ 02c6e248 */
          plVar15 = (long *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
          *plVar15 = (long)plVar11;
          thunk_FUN_028d9024(plVar15);
        }
        else {
                    /* try { // try from 02c6de48 to 02d6decf has its CatchHandler @ 02c6e25c */
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar14,plVar11,
                     *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
        }
      } while( true );
    }
  }
  goto LAB_02c6df7c;
  while( true ) {
    uVar16 = uVar16 - 1;
    piVar18 = piVar18 + 4;
    if (uVar16 == 0) break;
LAB_02c6de78:
    if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar10 = (undefined8 *)(lVar14 + (long)*piVar18 * 0x10 + 0x138);
      goto LAB_02c6deac;
    }
  }
LAB_02c6de90:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0606da20,0);
LAB_02c6deac:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
LAB_02c6deb8:
  puVar4 = PTR_DAT_06073490;
  puVar3 = PTR_DAT_06073488;
  lVar14 = param_1[0x18];
  if (lVar14 != 0) {
    if (0 < *(int *)(lVar14 + 0x18)) {
                    /* try { // try from 02c6dee4 to 02d6deeb has its CatchHandler @ 02c6e238 */
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_80,lVar14,*(undefined8 *)PTR_DAT_060734a0);
      while (uVar16 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_80,*(undefined8 *)puVar4), (uVar16 & 1) != 0) {
                    /* try { // try from 02c6df08 to 02d6df0b has its CatchHandler @ 02c6e1f4 */
        if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02c6df10 to 02d6df1b has its CatchHandler @ 02c6e234 */
        _Project_Scripts_Gameplay_Items_Vehicle__MoveToForeground_2b6776c();
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_80,*(undefined8 *)puVar3);
                    /* try { // try from 02c6df30 to 02d6dfe3 has its CatchHandler @ 02c6e254 */
      (**(code **)(*param_1 + 0x3c8))(param_1,*(undefined8 *)(*param_1 + 0x3d0));
    }
    return;
  }
LAB_02c6df7c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

