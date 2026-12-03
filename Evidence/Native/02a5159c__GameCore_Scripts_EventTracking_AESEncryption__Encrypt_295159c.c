/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$Encrypt
System_Byte_array* _GameCore_Scripts_EventTracking_AESEncryption__Encrypt (System_Byte_array* plainTextBytes, System_String_o* password, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a51b08) */
/* WARNING: Removing unreachable block (ram,0x02a519c8) */
/* WARNING: Removing unreachable block (ram,0x02a51b1c) */
/* WARNING: Removing unreachable block (ram,0x02a51b24) */
/* WARNING: Removing unreachable block (ram,0x02a51a38) */
/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$Encrypt
   System_Byte_array* _GameCore_Scripts_EventTracking_AESEncryption__Encrypt (System_Byte_array*
   plainTextBytes, System_String_o* password, const MethodInfo* method); */

undefined8 _GameCore_Scripts_EventTracking_AESEncryption__Encrypt_295159c(long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong uVar15;
  int *piVar16;
  
  puVar2 = PTR_DAT_060750f0;
  if ((bRam000000000646daca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060750f0);
    FUN_028c25b8(PTR_DAT_060750f8);
    FUN_028c25b8(PTR_DAT_0606d918);
    FUN_028c25b8(PTR_DAT_06075100);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e650);
    FUN_028c25b8(PTR_DAT_06075108);
    bRam000000000646daca = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = _GameCore_Scripts_EventTracking_AESEncryption__randomBytes_2951434(8);
  plVar6 = (long *)System_Text_Encoding__get_UTF8_4d53150(0);
  if (plVar6 != (long *)0x0) {
    lVar7 = (**(code **)(*plVar6 + 600))(plVar6,param_2,*(undefined8 *)(*plVar6 + 0x260));
    lVar8 = System_Security_Cryptography_MD5__Create_4d6aa70(0);
    puVar2 = PTR_DAT_0606d918;
    if ((param_2 != 0) && (lVar5 != 0)) {
      iVar1 = *(int *)(param_2 + 0x10) + *(int *)(lVar5 + 0x18);
      lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606d918,iVar1);
      if (lVar7 != 0) {
        System_Buffer__BlockCopy_4edffd0(lVar7,0,lVar9,0,*(undefined4 *)(lVar7 + 0x18),0);
                    /* try { // try from 02a516d0 to 02b516d7 has its CatchHandler @ 02a51fc8 */
        System_Buffer__BlockCopy_4edffd0
                  (lVar5,0,lVar9,*(undefined4 *)(lVar7 + 0x18),*(undefined4 *)(lVar5 + 0x18),0);
                    /* try { // try from 02a516f0 to 02b5172f has its CatchHandler @ 02a5209c */
        if ((lVar8 != 0) &&
           (lVar7 = System_Security_Cryptography_HashAlgorithm__ComputeHash_4d65a58(lVar8,lVar9,0),
           lVar7 != 0)) {
          uVar10 = FUN_028c269c(*(undefined8 *)puVar2,iVar1 + *(int *)(lVar7 + 0x18));
          System_Buffer__BlockCopy_4edffd0(lVar7,0,uVar10,0,*(undefined4 *)(lVar7 + 0x18),0);
          puVar3 = PTR_DAT_060750f8;
          if (lVar9 != 0) {
                    /* try { // try from 02a51734 to 02b51753 has its CatchHandler @ 02a51fdc */
            System_Buffer__BlockCopy_4edffd0
                      (lVar9,0,uVar10,*(undefined4 *)(lVar7 + 0x18),*(undefined4 *)(lVar9 + 0x18),0)
            ;
                    /* try { // try from 02a51758 to 02b5175f has its CatchHandler @ 02a51fc4 */
            uVar10 = System_Security_Cryptography_HashAlgorithm__ComputeHash_4d65a58(lVar8,uVar10,0)
            ;
            System_Security_Cryptography_HashAlgorithm__Clear_4d65d18(lVar8,0);
                    /* try { // try from 02a51774 to 02b51797 has its CatchHandler @ 02a51fe8 */
            plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar3);
            System_Security_Cryptography_AesManaged___ctor_51478f4(plVar6,0);
            puVar4 = PTR_DAT_0606e650;
            puVar3 = PTR_DAT_0606da20;
            if (plVar6 != (long *)0x0) {
                    /* try { // try from 02a517a8 to 02b517ef has its CatchHandler @ 02a51ff8 */
              (**(code **)(*plVar6 + 0x248))(plVar6,1,*(undefined8 *)(*plVar6 + 0x250));
              (**(code **)(*plVar6 + 0x268))(plVar6,2,*(undefined8 *)(*plVar6 + 0x270));
              (**(code **)(*plVar6 + 0x228))(plVar6,0x80,*(undefined8 *)(*plVar6 + 0x230));
              (**(code **)(*plVar6 + 0x1a8))(plVar6,0x80,*(undefined8 *)(*plVar6 + 0x1b0));
              (**(code **)(*plVar6 + 0x1f8))(plVar6,lVar7,*(undefined8 *)(*plVar6 + 0x200));
              (**(code **)(*plVar6 + 0x1d8))(plVar6,uVar10,*(undefined8 *)(*plVar6 + 0x1e0));
                    /* try { // try from 02a51828 to 02b5184f has its CatchHandler @ 02a51fe4 */
              plVar11 = (long *)(**(code **)(*plVar6 + 0x278))
                                          (plVar6,*(undefined8 *)(*plVar6 + 0x280));
              plVar12 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar4);
              System_IO_MemoryStream___ctor_4e02404(plVar12,0);
              plVar13 = (long *)thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075100);
                    /* try { // try from 02a51860 to 02b51867 has its CatchHandler @ 02a51fc0 */
              System_Security_Cryptography_CryptoStream___ctor_4d6105c(plVar13,plVar12,plVar11,1,0);
              if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
                    /* try { // try from 02a51880 to 02b518bf has its CatchHandler @ 02a52098 */
              (**(code **)(*plVar13 + 0x378))
                        (plVar13,param_1,0,*(undefined4 *)(param_1 + 0x18),
                         *(undefined8 *)(*plVar13 + 0x380));
              System_Security_Cryptography_CryptoStream__FlushFinalBlock_4d614c8(plVar13,0);
              if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar7 = (**(code **)(*plVar12 + 0x3d8))(plVar12,*(undefined8 *)(*plVar12 + 0x3e0));
                    /* try { // try from 02a518c4 to 02b518e3 has its CatchHandler @ 02a51fd8 */
              (**(code **)(*plVar13 + 0x268))(plVar13,*(undefined8 *)(*plVar13 + 0x270));
              lVar8 = *plVar13;
                    /* try { // try from 02a518e8 to 02b518ef has its CatchHandler @ 02a51fbc */
              uVar15 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar15 != 0) {
                piVar16 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                    puVar14 = (undefined8 *)(lVar8 + (long)*piVar16 * 0x10 + 0x138);
                    goto LAB_02a5192c;
                  }
                    /* try { // try from 02a51904 to 02b51947 has its CatchHandler @ 02a520a0 */
                  uVar15 = uVar15 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar15 != 0);
              }
              puVar14 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar3,0);
LAB_02a5192c:
              (*(code *)*puVar14)(plVar13,puVar14[1]);
              if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              (**(code **)(*plVar12 + 0x268))(plVar12,*(undefined8 *)(*plVar12 + 0x270));
              lVar8 = *plVar12;
              uVar15 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar15 != 0) {
                piVar16 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                    puVar14 = (undefined8 *)(lVar8 + (long)*piVar16 * 0x10 + 0x138);
                    goto LAB_02a519ac;
                  }
                    /* try { // try from 02a51984 to 02b519ab has its CatchHandler @ 02a51fe0 */
                  uVar15 = uVar15 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar15 != 0);
              }
              puVar14 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar3,0);
LAB_02a519ac:
              (*(code *)*puVar14)(plVar12,puVar14[1]);
              if (plVar11 != (long *)0x0) {
                lVar8 = *plVar11;
                uVar15 = (ulong)*(ushort *)(lVar8 + 0x12e);
                if (uVar15 != 0) {
                    /* try { // try from 02a519e8 to 02b51a2b has its CatchHandler @ 02a51ff4 */
                  piVar16 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                      puVar14 = (undefined8 *)(lVar8 + (long)*piVar16 * 0x10 + 0x138);
                      goto LAB_02a51a20;
                    }
                    uVar15 = uVar15 - 1;
                    piVar16 = piVar16 + 4;
                  } while (uVar15 != 0);
                }
                puVar14 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar3,0);
LAB_02a51a20:
                (*(code *)*puVar14)(plVar11,puVar14[1]);
              }
              System_Security_Cryptography_SymmetricAlgorithm__Clear_4d753c8(plVar6,0);
              if ((lVar7 != 0) &&
                 (plVar6 = (long *)System_Text_Encoding__get_UTF8_4d53150(0), plVar6 != (long *)0x0)
                 ) {
                    /* try { // try from 02a51a58 to 02b51a9b has its CatchHandler @ 02a51ff0 */
                lVar8 = (**(code **)(*plVar6 + 600))
                                  (plVar6,*(undefined8 *)PTR_DAT_06075108,
                                   *(undefined8 *)(*plVar6 + 0x260));
                uVar10 = FUN_028c269c(*(undefined8 *)puVar2,*(int *)(lVar7 + 0x18) + 0x10);
                if (lVar8 != 0) {
                    /* try { // try from 02a51aa8 to 02b51aaf has its CatchHandler @ 02a51fb0 */
                  System_Buffer__BlockCopy_4edffd0(lVar8,0,uVar10,0,*(undefined4 *)(lVar8 + 0x18),0)
                  ;
                  System_Buffer__BlockCopy_4edffd0(lVar5,0,uVar10,8,*(undefined4 *)(lVar5 + 0x18),0)
                  ;
                    /* try { // try from 02a51ac8 to 02b51b0b has its CatchHandler @ 02a51fec */
                  System_Buffer__BlockCopy_4edffd0
                            (lVar7,0,uVar10,0x10,*(undefined4 *)(lVar7 + 0x18),0);
                  return uVar10;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

