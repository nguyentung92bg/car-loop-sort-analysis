/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarCatalog$$GetAvailableAvatarInfos
System_Collections_Generic_List_IAssetInfo__o* _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__GetAvailableAvatarInfos (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarCatalog$$GetAvailableAvatarInfos
   System_Collections_Generic_List_IAssetInfo__o*
   _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__GetAvailableAvatarInfos
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__GetAvailableAvatarInfos_29a2304
          (long param_1)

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
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  long *plVar20;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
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
  lVar15 = *(long *)(param_1 + 0x30);
  if (lVar15 != 0) {
    iVar1 = *(int *)(lVar15 + 0x18);
    *(undefined4 *)(lVar15 + 0x18) = 0;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar15 + 0x10),0,iVar1,0);
    }
    puVar9 = PTR_DAT_06076e98;
    puVar8 = PTR_DAT_06076e68;
    puVar7 = PTR_DAT_06076e60;
    puVar6 = PTR_DAT_06076e50;
    puVar5 = PTR_DAT_06076e40;
    if (((((**(long **)(*(long *)puVar4 + 0xb8) != 0) &&
          (lVar15 = *(long *)(**(long **)(*(long *)puVar4 + 0xb8) + 0x38), lVar15 != 0)) &&
         (lVar15 = *(long *)(lVar15 + 0x40), lVar15 != 0)) &&
        ((lVar15 = *(long *)(lVar15 + 0x38), lVar15 != 0 &&
         (lVar15 = *(long *)(lVar15 + 0x18), lVar15 != 0)))) && (*(long *)(param_1 + 0x28) != 0)) {
      lVar15 = *(long *)(lVar15 + 0x28);
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_98,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06076e80);
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      lStack_70 = lStack_88;
      while( true ) {
        uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                           (&uStack_80,*(undefined8 *)puVar6);
        if ((uVar10 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)PTR_DAT_06076e48);
          return *(undefined8 *)(param_1 + 0x30);
        }
        lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar9);
        System_Object___ctor_4ef61b4(lVar11,0);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        plVar20 = (long *)(lVar11 + 0x10);
        *plVar20 = lStack_70;
        thunk_FUN_028d9024(plVar20);
        plVar16 = (long *)*plVar20;
        if (plVar16 != (long *)0x0) break;
LAB_02aa2508:
        lVar12 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
        plVar16 = (long *)*plVar20;
        if (plVar16 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar17 = *plVar16;
        uVar10 = (ulong)*(ushort *)(lVar17 + 0x12e);
        if (uVar10 != 0) {
          piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
          do {
            if (*(long *)(piVar19 + -2) == *(long *)puVar7) {
              puVar13 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
              goto LAB_02aa2568;
            }
            uVar10 = uVar10 - 1;
            piVar19 = piVar19 + 4;
          } while (uVar10 != 0);
        }
        puVar13 = (undefined8 *)FUN_028afe54(plVar16,*(long *)puVar7,0);
LAB_02aa2568:
        uVar14 = (*(code *)*puVar13)(plVar16,puVar13[1]);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(uVar14,uVar14);
        }
        uVar10 = _Project_Scripts_Data_AvatarsData__IsClaimed_2c97d2c(lVar12,uVar14,0);
        if ((uVar10 & 1) != 0) goto LAB_02aa25e4;
        uVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076e88);
        System_Predicate_object____ctor_3873ed0(uVar14,lVar11,*(undefined8 *)PTR_DAT_06076e90,0);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar10 = System_Collections_Generic_List_object___Exists_35b3e1c
                           (lVar15,uVar14,*(undefined8 *)PTR_DAT_06076e78);
        if ((uVar10 & 1) != 0) {
LAB_02aa25e4:
          lVar11 = *(long *)(param_1 + 0x30);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar12 = *plVar20;
          lVar17 = *(long *)(lVar11 + 0x10);
          lVar18 = *(long *)puVar8;
          *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar3 = *(uint *)(lVar11 + 0x18);
          if (uVar3 < *(uint *)(lVar17 + 0x18)) {
            *(uint *)(lVar11 + 0x18) = uVar3 + 1;
            plVar16 = (long *)(lVar17 + (long)(int)uVar3 * 8 + 0x20);
            *plVar16 = lVar12;
            thunk_FUN_028d9024(plVar16);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar11,lVar12,
                       *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
      bVar2 = *(byte *)(*(long *)puVar5 + 0x130);
      if (((*(byte *)(*plVar16 + 0x130) < bVar2) ||
          (*(long *)(*(long *)(*plVar16 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)puVar5)) ||
         (*(char *)((long)plVar16 + 0x1c) == '\0')) goto LAB_02aa2508;
      goto LAB_02aa25e4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

