/* IL2CPP: _GameCore.Scripts.Utilities.GZipConverter$$Compress
System_String_o* _GameCore_Scripts_Utilities_GZipConverter__Compress (System_String_o* input, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e01944) */
/* WARNING: Removing unreachable block (ram,0x02e01954) */
/* IL2CPP: _GameCore.Scripts.Utilities.GZipConverter$$Compress
   System_String_o* _GameCore_Scripts_Utilities_GZipConverter__Compress (System_String_o* input,
   const MethodInfo* method); */

undefined8 _GameCore_Scripts_Utilities_GZipConverter__Compress_2d01734(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  
  if ((bRam000000000646fac5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_06089748);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e650);
    bRam000000000646fac5 = 1;
  }
  plVar4 = (long *)System_Text_Encoding__get_UTF8_4d53150(0);
  puVar3 = PTR_DAT_06089748;
  puVar2 = PTR_DAT_0606e650;
  puVar1 = PTR_DAT_0606da20;
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = (**(code **)(*plVar4 + 600))(plVar4,param_1,*(undefined8 *)(*plVar4 + 0x260));
  plVar4 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_IO_MemoryStream___ctor_4e02404(plVar4,0);
  plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_IO_Compression_GZipStream___ctor_5538520(plVar6,plVar4,1,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  (**(code **)(*plVar6 + 0x378))
            (plVar6,lVar5,0,*(undefined4 *)(lVar5 + 0x18),*(undefined8 *)(*plVar6 + 0x380));
  lVar9 = *plVar6;
  lVar5 = *(long *)puVar1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar5) {
        puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02e01874;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar5,0);
LAB_02e01874:
  (*(code *)*puVar7)(plVar6,puVar7[1]);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = (**(code **)(*plVar4 + 0x3d8))(plVar4,*(undefined8 *)(*plVar4 + 0x3e0));
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = System_Convert__ToBase64String_4e3851c(uVar8,0);
  lVar9 = *plVar4;
  lVar5 = *(long *)puVar1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar5) {
        puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02e01918;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar4,lVar5,0);
LAB_02e01918:
  (*(code *)*puVar7)(plVar4,puVar7[1]);
  return uVar8;
}

