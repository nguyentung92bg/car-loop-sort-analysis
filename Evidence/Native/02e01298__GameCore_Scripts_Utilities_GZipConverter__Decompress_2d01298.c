/* IL2CPP: _GameCore.Scripts.Utilities.GZipConverter$$Decompress
System_String_o* _GameCore_Scripts_Utilities_GZipConverter__Decompress (System_String_o* input, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e01504) */
/* WARNING: Removing unreachable block (ram,0x02e014f8) */
/* WARNING: Removing unreachable block (ram,0x02e0150c) */
/* IL2CPP: _GameCore.Scripts.Utilities.GZipConverter$$Decompress
   System_String_o* _GameCore_Scripts_Utilities_GZipConverter__Decompress (System_String_o* input,
   const MethodInfo* method); */

undefined8 _GameCore_Scripts_Utilities_GZipConverter__Decompress_2d01298(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  
  puVar1 = PTR_DAT_0606dd58;
  if ((bRam000000000646fac4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_06089748);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e650);
    FUN_028c25b8(PTR_DAT_06075480);
    bRam000000000646fac4 = 1;
  }
  puVar3 = PTR_DAT_06089748;
  puVar2 = PTR_DAT_0606e650;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606da20;
  uVar4 = System_Convert__FromBase64String_4e39014(param_1,0);
  plVar5 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_IO_MemoryStream___ctor_4e02584(plVar5,uVar4,0);
  plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_IO_Compression_GZipStream___ctor_5538520(plVar6,plVar5,0,0);
  plVar7 = (long *)thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075480);
  System_IO_StreamReader___ctor_4e06274(plVar7,plVar6,0);
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar7 + 0x208))(plVar7,*(undefined8 *)(*plVar7 + 0x210));
  lVar9 = *plVar7;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
        puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02e01404;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,0);
LAB_02e01404:
  (*(code *)*puVar8)(plVar7,puVar8[1]);
  if (plVar6 != (long *)0x0) {
    lVar9 = *plVar6;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
          puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02e01468;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0);
LAB_02e01468:
    (*(code *)*puVar8)(plVar6,puVar8[1]);
  }
  if (plVar5 != (long *)0x0) {
    lVar9 = *plVar5;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
          puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02e014cc;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_02e014cc:
    (*(code *)*puVar8)(plVar5,puVar8[1]);
  }
  return uVar4;
}

