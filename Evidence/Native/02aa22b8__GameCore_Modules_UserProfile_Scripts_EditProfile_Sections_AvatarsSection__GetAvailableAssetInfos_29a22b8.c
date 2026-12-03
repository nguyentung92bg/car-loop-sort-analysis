/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$GetAvailableAssetInfos
System_Collections_Generic_List_IAssetInfo__o* _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__GetAvailableAssetInfos (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.AvatarsSection$$GetAvailableAssetInfos
   System_Collections_Generic_List_IAssetInfo__o*
   _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__GetAvailableAssetInfos
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_AvatarsSection__GetAvailableAssetInfos_29a22b8
          (void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
  long *plVar21;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar4 = PTR_DAT_06076e38;
  if ((bRam000000000646ddb4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076e38);
    bRam000000000646ddb4 = 1;
  }
  lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar4);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ddec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076e40);
    FUN_028c25b8(PTR_DAT_06076e48);
    FUN_028c25b8(PTR_DAT_06076e50);
    FUN_028c25b8(PTR_DAT_06076e58);
    FUN_028c25b8(PTR_DAT_06076e60);
    FUN_028c25b8(PTR_DAT_06076e68);
    FUN_028c25b8(PTR_DAT_06076e70);
    FUN_028c25b8(PTR_DAT_06076e78);
    FUN_028c25b8(PTR_DAT_06076e80);
    FUN_028c25b8(PTR_DAT_06076e88);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06076e90);
    FUN_028c25b8(PTR_DAT_06076e98);
    bRam000000000646ddec = 1;
  }
  puVar4 = PTR_DAT_06070f10;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  lVar16 = *(long *)(lVar10 + 0x30);
  if (lVar16 != 0) {
    iVar1 = *(int *)(lVar16 + 0x18);
    *(undefined4 *)(lVar16 + 0x18) = 0;
    *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar16 + 0x10),0,iVar1,0);
    }
    puVar9 = PTR_DAT_06076e98;
    puVar8 = PTR_DAT_06076e68;
    puVar7 = PTR_DAT_06076e60;
    puVar6 = PTR_DAT_06076e50;
    puVar5 = PTR_DAT_06076e40;
    if (((((**(long **)(*(long *)puVar4 + 0xb8) != 0) &&
          (lVar16 = *(long *)(**(long **)(*(long *)puVar4 + 0xb8) + 0x38), lVar16 != 0)) &&
         (lVar16 = *(long *)(lVar16 + 0x40), lVar16 != 0)) &&
        ((lVar16 = *(long *)(lVar16 + 0x38), lVar16 != 0 &&
         (lVar16 = *(long *)(lVar16 + 0x18), lVar16 != 0)))) && (*(long *)(lVar10 + 0x28) != 0)) {
      lVar16 = *(long *)(lVar16 + 0x28);
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_98,*(long *)(lVar10 + 0x28),*(undefined8 *)PTR_DAT_06076e80);
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      lStack_70 = lStack_88;
      while( true ) {
        uVar11 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                           (&uStack_80,*(undefined8 *)puVar6);
        if ((uVar11 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)PTR_DAT_06076e48);
          return *(undefined8 *)(lVar10 + 0x30);
        }
        lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar9);
        System_Object___ctor_4ef61b4(lVar12,0);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        plVar21 = (long *)(lVar12 + 0x10);
        *plVar21 = lStack_70;
        thunk_FUN_028d9024(plVar21);
        plVar17 = (long *)*plVar21;
        if (plVar17 != (long *)0x0) break;
LAB_02aa2508:
        lVar13 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
        plVar17 = (long *)*plVar21;
        if (plVar17 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar18 = *plVar17;
        uVar11 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar11 != 0) {
          piVar20 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar20 + -2) == *(long *)puVar7) {
              puVar14 = (undefined8 *)(lVar18 + (long)*piVar20 * 0x10 + 0x138);
              goto LAB_02aa2568;
            }
            uVar11 = uVar11 - 1;
            piVar20 = piVar20 + 4;
          } while (uVar11 != 0);
        }
        puVar14 = (undefined8 *)FUN_028afe54(plVar17,*(long *)puVar7,0);
LAB_02aa2568:
        uVar15 = (*(code *)*puVar14)(plVar17,puVar14[1]);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(uVar15,uVar15);
        }
        uVar11 = _Project_Scripts_Data_AvatarsData__IsClaimed_2c97d2c(lVar13,uVar15,0);
        if ((uVar11 & 1) != 0) goto LAB_02aa25e4;
        uVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076e88);
        System_Predicate_object____ctor_3873ed0(uVar15,lVar12,*(undefined8 *)PTR_DAT_06076e90,0);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar11 = System_Collections_Generic_List_object___Exists_35b3e1c
                           (lVar16,uVar15,*(undefined8 *)PTR_DAT_06076e78);
        if ((uVar11 & 1) != 0) {
LAB_02aa25e4:
          lVar12 = *(long *)(lVar10 + 0x30);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar13 = *plVar21;
          lVar18 = *(long *)(lVar12 + 0x10);
          lVar19 = *(long *)puVar8;
          *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar3 = *(uint *)(lVar12 + 0x18);
          if (uVar3 < *(uint *)(lVar18 + 0x18)) {
            *(uint *)(lVar12 + 0x18) = uVar3 + 1;
            plVar17 = (long *)(lVar18 + (long)(int)uVar3 * 8 + 0x20);
            *plVar17 = lVar13;
            thunk_FUN_028d9024(plVar17);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar12,lVar13,
                       *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
      bVar2 = *(byte *)(*(long *)puVar5 + 0x130);
      if (((*(byte *)(*plVar17 + 0x130) < bVar2) ||
          (*(long *)(*(long *)(*plVar17 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)puVar5)) ||
         (*(char *)((long)plVar17 + 0x1c) == '\0')) goto LAB_02aa2508;
      goto LAB_02aa25e4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

