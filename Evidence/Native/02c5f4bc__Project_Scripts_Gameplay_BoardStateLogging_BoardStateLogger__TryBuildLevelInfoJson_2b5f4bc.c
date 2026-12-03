/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$TryBuildLevelInfoJson
System_String_o* _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__TryBuildLevelInfoJson (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0503c518) */
/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$TryBuildLevelInfoJson
   System_String_o*
   _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__TryBuildLevelInfoJson
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__TryBuildLevelInfoJson_2b5f4bc
          (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined8 uVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  double dStack_48;
  
  if ((bRam000000000646ec72 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_060730d0);
    FUN_028c25b8(PTR_DAT_0607f8b0);
    bRam000000000646ec72 = 1;
  }
  if ((((*(char *)(param_1 + 0x48) == '\0') ||
       (iVar6 = _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__get_SnapshotCount_2b5dd14
                          (param_1), iVar6 == 0)) ||
      (uVar7 = System_String__IsNullOrWhiteSpace_4d3e050(*(undefined8 *)(param_1 + 0x20),0),
      (uVar7 & 1) != 0)) ||
     (uVar7 = System_String__IsNullOrWhiteSpace_4d3e050(*(undefined8 *)(param_1 + 0x28),0),
     (uVar7 & 1) != 0)) {
    return 0;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060730d0);
  Newtonsoft_Json_JsonSerializerSettings___ctor_4f3c220(lVar8,0);
  if (lVar8 == 0) {
LAB_02c5f734:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  Newtonsoft_Json_JsonSerializerSettings__set_NullValueHandling_4f44c38(lVar8,1,0);
  Newtonsoft_Json_JsonSerializerSettings__set_Formatting_4f44db8(lVar8,0,0);
  uVar16 = *(undefined8 *)(param_1 + 0x18);
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar16 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar16,lVar8,0);
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607f8b0);
  System_Object___ctor_4ef61b4(lVar9,0);
  if (lVar9 == 0) goto LAB_02c5f734;
  *(undefined8 *)(lVar9 + 0x10) = *(undefined8 *)(param_1 + 0x28);
  thunk_FUN_028d9024();
  *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(param_1 + 0x50);
  thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x18));
  *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(param_1 + 0x40);
  fVar17 = (float)UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
  fVar20 = *(float *)(param_1 + 0x38);
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  fVar17 = fVar17 - fVar20;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar19 = (double)fVar17;
  dVar18 = (double)FUN_05c86cb0(dVar19,&dStack_48);
  if (0.0 <= fVar17) {
    if (dVar18 != 0.5) {
      dStack_48 = (double)(long)(dVar19 + 0.5);
      goto LAB_02c5f6d4;
    }
    dVar18 = 1.0;
  }
  else {
    if (dVar18 != -0.5) {
      dStack_48 = (double)(long)(dVar19 + -0.5);
      goto LAB_02c5f6d4;
    }
    dVar18 = -1.0;
  }
  if (((long)dStack_48 & 1U) != 0) {
    dStack_48 = dStack_48 + dVar18;
  }
LAB_02c5f6d4:
  uVar1 = 0x80000000;
  if (dStack_48 != INFINITY) {
    uVar1 = (int)dStack_48;
  }
  *(uint *)(lVar9 + 0x28) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  uVar16 = _GameCore_Scripts_Utilities_GZipConverter__Compress_2d01734(uVar16,0);
  *(undefined8 *)(lVar9 + 0x30) = uVar16;
  thunk_FUN_028d9024();
  puVar2 = PTR_DAT_06070ee8;
  if ((bRam000000000647962e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8,lVar8,0);
    bRam000000000647962e = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06070ee8;
  if ((bRam000000000647962f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000647962f = 1;
  }
  plVar10 = (long *)Newtonsoft_Json_JsonSerializer__CreateDefault_4f3c310(lVar8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  puVar3 = PTR_DAT_0606e908;
  puVar2 = PTR_DAT_0606e2e8;
  if ((bRam0000000006479632 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e2e8);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060aed60);
    FUN_028c25b8(PTR_DAT_0606e908);
    FUN_028c25b8(PTR_DAT_060a8950);
    bRam0000000006479632 = 1;
  }
  puVar5 = PTR_DAT_060aed60;
  puVar4 = PTR_DAT_060a8950;
  uVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Text_StringBuilder___ctor_4d43198(uVar16,0x100,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_0606da20;
  uVar11 = System_Globalization_CultureInfo__get_InvariantCulture_4e67698(0);
  plVar12 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_IO_StringWriter___ctor_4e3a974(plVar12,uVar16,uVar11,0);
  plVar13 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar5);
  Newtonsoft_Json_JsonTextWriter___ctor_4f3c6dc(plVar13,plVar12);
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = (**(code **)(*plVar10 + 0x2f8))(plVar10,*(undefined8 *)(*plVar10 + 0x300));
  if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(uVar7,uVar7 & 0xffffffff);
  }
  Newtonsoft_Json_JsonWriter__set_Formatting_4f3c850(plVar13);
  (**(code **)(*plVar10 + 0x378))(plVar10,plVar13,lVar9,0,*(undefined8 *)(*plVar10 + 0x380));
  lVar8 = *plVar13;
  uVar7 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar7 != 0) {
    piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)puVar2) {
        puVar14 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
        goto LAB_0503c4dc;
      }
      uVar7 = uVar7 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar7 != 0);
  }
  puVar14 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar2,0);
LAB_0503c4dc:
  (*(code *)*puVar14)(plVar13,puVar14[1]);
  if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Could not recover jumptable at 0x0503c510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar16 = (**(code **)(*plVar12 + 0x168))(plVar12,*(undefined8 *)(*plVar12 + 0x170));
  return uVar16;
}

