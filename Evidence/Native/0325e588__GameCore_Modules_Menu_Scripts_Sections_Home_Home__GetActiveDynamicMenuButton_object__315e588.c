/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$GetActiveDynamicMenuButton<object>
Il2CppObject* _GameCore_Modules_Menu_Scripts_Sections_Home_Home__GetActiveDynamicMenuButton_object_ (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, int32_t type, const MethodInfo_315E588* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0325ea4c) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$GetActiveDynamicMenuButton<object>
   Il2CppObject*
   _GameCore_Modules_Menu_Scripts_Sections_Home_Home__GetActiveDynamicMenuButton_object_
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, int32_t type, const
   MethodInfo_315E588* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Home_Home__GetActiveDynamicMenuButton_object__315e588
               (long param_1,int param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long *plVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06096710);
    FUN_028c25b8(PTR_DAT_06096718);
    FUN_028c25b8(PTR_DAT_06096720);
    FUN_028c25b8(PTR_DAT_06096728);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06076570);
    FUN_028c25b8(PTR_DAT_06096730);
    FUN_028c25b8(PTR_DAT_06096738);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06096740);
    FUN_028c25b8(PTR_DAT_06096748);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if ((*(long *)(param_1 + 0xd0) == 0) ||
     (lVar8 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Values_46f7854
                        (*(long *)(param_1 + 0xd0),*(undefined8 *)PTR_DAT_06096710), lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_ValueCollection_Int32Enum__object___GetEnumerator_3c58ce4
            (&uStack_98,lVar8,*(undefined8 *)PTR_DAT_06096748);
  puVar6 = PTR_DAT_06096740;
  puVar5 = PTR_DAT_06096738;
  puVar4 = PTR_DAT_06096730;
  puVar3 = PTR_DAT_06096720;
  puVar2 = PTR_DAT_06076570;
  puVar1 = PTR_DAT_0606e130;
  lStack_a0 = 0;
  uStack_78 = uStack_90;
  uStack_80 = uStack_98;
  lStack_70 = lStack_88;
  do {
    uVar9 = System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Int32Enum__object___MoveNext_48a71ec
                      (&uStack_80,*(undefined8 *)puVar3);
    if ((uVar9 & 1) == 0) {
      lStack_a0 = 0;
      break;
    }
    if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar10 = (long *)System_Collections_Generic_SortedList_int__object___get_Values_39ab4a0
                                (lStack_70,*(undefined8 *)puVar6);
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar8 = *plVar10;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar4) {
          puVar11 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_0325e73c;
        }
        uVar9 = uVar9 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar9 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar4,0);
LAB_0325e73c:
    plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      do {
        lVar8 = *plVar10;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
              puVar11 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_0325e79c;
            }
            uVar9 = uVar9 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar9 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar1,0);
LAB_0325e79c:
        uVar9 = (*(code *)*puVar11)(plVar10,puVar11[1]);
        if ((uVar9 & 1) == 0) {
          uVar15 = 2;
          uVar14 = 2;
          goto joined_r0x0325e8e0;
        }
        lVar8 = *plVar10;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar5) {
              puVar11 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_0325e7f8;
            }
            uVar9 = uVar9 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar9 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar5,0);
LAB_0325e7f8:
        plVar12 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
        if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar8 = *plVar12;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
              puVar11 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_0325e858;
            }
            uVar9 = uVar9 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar9 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar2,0);
LAB_0325e858:
        iVar7 = (*(code *)*puVar11)(plVar12,puVar11[1]);
      } while (iVar7 != param_2);
      lVar8 = **(long **)(param_3 + 0x38);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_028afd50(lVar8);
      }
      lVar8 = thunk_FUN_0287a254(plVar12,lVar8);
      lVar16 = **(long **)(param_3 + 0x38);
      if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
        lVar16 = FUN_028afd50(lVar16);
      }
    } while (lVar8 == 0);
    lStack_a0 = thunk_FUN_0287a254(lVar8,lVar16);
    if (lStack_a0 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,lVar16);
    }
    uVar15 = 6;
    uVar14 = 6;
joined_r0x0325e8e0:
    if (plVar10 != (long *)0x0) {
      lVar8 = *plVar10;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0606da20) {
            puVar11 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_0325e938;
          }
          uVar9 = uVar9 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar9 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_0325e938:
      (*(code *)*puVar11)(plVar10,puVar11[1]);
      uVar14 = uVar15;
    }
  } while ((uVar14 | 2) == 2);
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Int32Enum__object___Dispose_48a71e8
            (&uStack_80,*(undefined8 *)PTR_DAT_06096718);
  return lStack_a0;
}

