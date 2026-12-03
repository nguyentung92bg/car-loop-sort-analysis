/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$AddToSoundDictionary
void _GameCore_Scripts_Audio_AudioSystem__AddToSoundDictionary (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t effectType, _GameCore_Scripts_Audio_SoundManager_o* manager, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x047f88d8) */
/* WARNING: Removing unreachable block (ram,0x047f88e0) */
/* WARNING: Removing unreachable block (ram,0x047f88ec) */
/* WARNING: Removing unreachable block (ram,0x047f88a4) */
/* WARNING: Removing unreachable block (ram,0x047f88ac) */
/* WARNING: Removing unreachable block (ram,0x047f88b8) */
/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$AddToSoundDictionary
   void _GameCore_Scripts_Audio_AudioSystem__AddToSoundDictionary
   (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t effectType,
   _GameCore_Scripts_Audio_SoundManager_o* manager, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Audio_AudioSystem__AddToSoundDictionary_2989a74
          (long param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  uint uVar16;
  long lVar17;
  int *piVar18;
  int iVar19;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if ((bRam000000000646dcb7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060764c8);
    bRam000000000646dcb7 = 1;
  }
  lVar5 = *(long *)(param_1 + 0x30);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060764c8 + 0x20) + 0xc0) + 0x118);
  *(int *)(lVar5 + 0x2c) = *(int *)(lVar5 + 0x2c) + 1;
  uStack_64 = param_2;
  if (*(long *)(lVar5 + 0x10) == 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___Initialize_46f83e0
              (lVar5,0,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x10));
  }
  plVar15 = *(long **)(lVar5 + 0x30);
  lVar17 = *(long *)(lVar5 + 0x18);
  if (plVar15 == (long *)0x0) {
    uVar4 = System_Int32__GetHashCode_4eb01e0(&uStack_64,0);
  }
  else {
    lVar7 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 8);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_028afd50(lVar7);
    }
    lVar11 = *plVar15;
    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar13 != 0) {
      piVar18 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == lVar7) {
          puVar6 = (undefined8 *)(lVar11 + (long)(*piVar18 + 1) * 0x10 + 0x138);
          goto LAB_047f85a8;
        }
        uVar13 = uVar13 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar13 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar15,lVar7,1);
LAB_047f85a8:
    uVar4 = (*(code *)*puVar6)(plVar15,param_2,puVar6[1]);
  }
  lVar7 = *(long *)(lVar5 + 0x10);
  if (lVar7 == 0) goto LAB_047f8944;
  uVar16 = *(uint *)(lVar7 + 0x18);
  uVar4 = uVar4 & 0x7fffffff;
  iVar19 = 0;
  if (uVar16 != 0) {
    iVar19 = (int)uVar4 / (int)uVar16;
  }
  uVar10 = uVar4 - iVar19 * uVar16;
  if (uVar16 <= uVar10) {
LAB_047f8940:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  piVar18 = (int *)(lVar7 + (ulong)uVar10 * 4 + 0x20);
  uVar16 = *piVar18 - 1;
  if (plVar15 == (long *)0x0) {
    if (lVar17 == 0) goto LAB_047f8944;
    uVar12 = *(undefined8 *)(lVar17 + 0x18);
    uVar10 = (uint)uVar12;
    if (uVar16 < uVar10) {
      iVar19 = 0;
      do {
        uVar10 = (uint)uVar12;
        if (*(uint *)(lVar17 + (long)(int)uVar16 * 0x18 + 0x20) == uVar4) {
          plVar15 = (long *)FUN_0315b1a4(*(undefined8 *)
                                          (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x18));
          if (*(uint *)(lVar17 + 0x18) <= uVar16) goto LAB_047f8940;
          if (plVar15 == (long *)0x0) goto LAB_047f8944;
          uVar13 = (**(code **)(*plVar15 + 0x1b8))
                             (plVar15,*(undefined4 *)(lVar17 + (long)(int)uVar16 * 0x18 + 0x28),
                              uStack_64,*(undefined8 *)(*plVar15 + 0x1c0));
          if ((uVar13 & 1) != 0) {
            puVar8 = &uStack_68;
            uStack_68 = uStack_64;
            goto LAB_047f8920;
          }
          uVar10 = *(uint *)(lVar17 + 0x18);
        }
        if (uVar10 <= uVar16) goto LAB_047f8940;
        uVar16 = *(uint *)(lVar17 + (long)(int)uVar16 * 0x18 + 0x24);
        if ((int)uVar10 <= iVar19) {
          System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                    (0);
        }
        uVar12 = *(undefined8 *)(lVar17 + 0x18);
        iVar19 = iVar19 + 1;
        uVar10 = (uint)uVar12;
      } while (uVar16 < uVar10);
    }
  }
  else {
    if (lVar17 == 0) goto LAB_047f8944;
    uVar12 = *(undefined8 *)(lVar17 + 0x18);
    uVar10 = (uint)uVar12;
    if (uVar16 < uVar10) {
      iVar19 = 0;
      do {
        uVar3 = uStack_64;
        uVar10 = (uint)uVar12;
        if (*(uint *)(lVar17 + (long)(int)uVar16 * 0x18 + 0x20) == uVar4) {
          lVar7 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 8);
          uVar1 = *(undefined4 *)(lVar17 + (long)(int)uVar16 * 0x18 + 0x28);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50(lVar7);
          }
          lVar11 = *plVar15;
          uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar13 != 0) {
            piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar7) {
                puVar6 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
                goto LAB_047f8698;
              }
              uVar13 = uVar13 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar13 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar15,lVar7,0);
LAB_047f8698:
          uVar13 = (*(code *)*puVar6)(plVar15,uVar1,uVar3,puVar6[1]);
          if ((uVar13 & 1) != 0) {
            puVar8 = &uStack_6c;
            uStack_6c = uStack_64;
LAB_047f8920:
            uVar12 = thunk_FUN_02879f80(*(undefined8 *)
                                         (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70),puVar8);
            System_ThrowHelper__ThrowAddingDuplicateWithKeyArgumentException_4ed42e0(uVar12,0);
            return 0;
          }
          uVar10 = *(uint *)(lVar17 + 0x18);
        }
        if (uVar10 <= uVar16) goto LAB_047f8940;
        uVar16 = *(uint *)(lVar17 + (long)(int)uVar16 * 0x18 + 0x24);
        if ((int)uVar10 <= iVar19) {
          System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                    (0);
        }
        uVar12 = *(undefined8 *)(lVar17 + 0x18);
        iVar19 = iVar19 + 1;
        uVar10 = (uint)uVar12;
      } while (uVar16 < uVar10);
    }
  }
  if (*(int *)(lVar5 + 0x28) < 1) {
    uVar16 = *(uint *)(lVar5 + 0x20);
    if (uVar16 == uVar10) {
      System_Collections_Generic_Dictionary_Int32Enum__object___Resize_46f8ce0
                (lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x1b8));
      lVar9 = *(long *)(lVar5 + 0x10);
      *(uint *)(lVar5 + 0x20) = uVar16 + 1;
      if (lVar9 == 0) goto LAB_047f8944;
      uVar10 = *(uint *)(lVar9 + 0x18);
      iVar19 = 0;
      if (uVar10 != 0) {
        iVar19 = (int)uVar4 / (int)uVar10;
      }
      uVar2 = uVar4 - iVar19 * uVar10;
      if (uVar10 <= uVar2) goto LAB_047f8940;
      lVar17 = *(long *)(lVar5 + 0x18);
      piVar18 = (int *)(lVar9 + (ulong)uVar2 * 4 + 0x20);
    }
    else {
      lVar17 = *(long *)(lVar5 + 0x18);
      *(uint *)(lVar5 + 0x20) = uVar16 + 1;
    }
    if (lVar17 == 0) {
LAB_047f8944:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(uint *)(lVar17 + 0x18) <= uVar16) goto LAB_047f8940;
    lVar9 = (long)(int)uVar16;
  }
  else {
    *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + -1;
    uVar16 = *(uint *)(lVar5 + 0x24);
    if (*(uint *)(lVar17 + 0x18) <= uVar16) goto LAB_047f8940;
    lVar9 = (long)(int)uVar16;
    *(undefined4 *)(lVar5 + 0x24) = *(undefined4 *)(lVar17 + lVar9 * 0x18 + 0x24);
  }
  lVar17 = lVar17 + lVar9 * 0x18;
  *(uint *)(lVar17 + 0x20) = uVar4;
  *(int *)(lVar17 + 0x24) = *piVar18 + -1;
  *(undefined8 *)(lVar17 + 0x30) = param_3;
  *(undefined4 *)(lVar17 + 0x28) = uStack_64;
  thunk_FUN_028d9024((undefined8 *)(lVar17 + 0x30),param_3);
  *piVar18 = uVar16 + 1;
  return 1;
}

