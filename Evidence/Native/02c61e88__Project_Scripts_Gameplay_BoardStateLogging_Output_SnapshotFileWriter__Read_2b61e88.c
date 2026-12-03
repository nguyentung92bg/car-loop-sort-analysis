/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$Read
System_String_o* _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__Read (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter_o* __this, System_String_o* filePath, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x04f12e1c) */
/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$Read
   System_String_o* _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__Read
   (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter_o* __this,
   System_String_o* filePath, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__Read_2b61e88
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if (((uVar3 & 1) != 0) || (uVar3 = System_IO_File__Exists_4e0531c(param_2,0), (uVar3 & 1) == 0)) {
    return 0;
  }
  if (param_2 == 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8,0);
    uVar5 = thunk_FUN_0287a350();
    uVar4 = thunk_FUN_0284d920(PTR_DAT_0608cc58);
    System_ArgumentNullException___ctor_4e2348c(uVar5,uVar4,0);
  }
  else {
    if (*(int *)(param_2 + 0x10) != 0) {
      uVar4 = System_Text_Encoding__get_UTF8_4d53150(0);
      puVar2 = PTR_DAT_06075480;
      if ((bRam0000000006478a5d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606da20);
        FUN_028c25b8(PTR_DAT_06075480);
        bRam0000000006478a5d = 1;
      }
      puVar1 = PTR_DAT_0606da20;
      plVar7 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_IO_StreamReader___ctor_4e06704(plVar7,param_2,uVar4,1,0x400);
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = (**(code **)(*plVar7 + 0x208))(plVar7,*(undefined8 *)(*plVar7 + 0x210));
      lVar9 = *plVar7;
      uVar3 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar3 != 0) {
        piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar8 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_04f12df4;
          }
          uVar3 = uVar3 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar3 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,0);
LAB_04f12df4:
      (*(code *)*puVar8)(plVar7,puVar8[1]);
      return uVar4;
    }
    thunk_FUN_0284d920(PTR_DAT_060737f0,0);
    uVar5 = thunk_FUN_0287a350();
    uVar4 = thunk_FUN_0284d920(PTR_DAT_060a78f8);
    uVar6 = thunk_FUN_0284d920(PTR_DAT_0608cc58);
    System_ArgumentException___ctor_4e23504(uVar5,uVar4,uVar6,0);
  }
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060a7ce0);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar5,uVar4);
}

