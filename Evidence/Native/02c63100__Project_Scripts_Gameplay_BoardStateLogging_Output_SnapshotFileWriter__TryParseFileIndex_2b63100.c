/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$TryParseFileIndex
bool _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__TryParseFileIndex (System_String_o* fileNameWithoutExtension, int32_t* index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x04faf9ec) */
/* WARNING: Removing unreachable block (ram,0x04faf9f4) */
/* WARNING: Removing unreachable block (ram,0x04fafa18) */
/* WARNING: Removing unreachable block (ram,0x04fafa1c) */
/* WARNING: Removing unreachable block (ram,0x04fafa44) */
/* WARNING: Removing unreachable block (ram,0x04fafa50) */
/* WARNING: Removing unreachable block (ram,0x04fafa54) */
/* WARNING: Removing unreachable block (ram,0x04fafa64) */
/* WARNING: Removing unreachable block (ram,0x04fafa74) */
/* WARNING: Removing unreachable block (ram,0x04fafa78) */
/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$TryParseFileIndex
   bool _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__TryParseFileIndex
   (System_String_o* fileNameWithoutExtension, int32_t* index, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__TryParseFileIndex_2b63100
               (long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_d4 [4];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined2 uStack_68;
  undefined6 uStack_66;
  undefined2 uStack_60;
  undefined8 uStack_5e;
  long lStack_48;
  
  if ((bRam000000000646ec93 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fb38);
    bRam000000000646ec93 = 1;
  }
  uVar4 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  puVar2 = PTR_DAT_0607fb38;
  if ((uVar4 & 1) != 0) {
LAB_02c63190:
    *param_2 = 0;
    return 0;
  }
  if (param_1 != 0) {
    uVar4 = System_String__StartsWith_4d37c88(param_1,*(undefined8 *)PTR_DAT_0607fb38,4,0);
    if ((uVar4 & 1) == 0) goto LAB_02c63190;
    if (*(long *)puVar2 != 0) {
      lVar5 = System_String__Substring_4d3baac(param_1,*(undefined4 *)(*(long *)puVar2 + 0x10),0);
      if ((bRam000000000647903d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060a8638,param_2,0);
        bRam000000000647903d = 1;
      }
      puVar2 = PTR_DAT_060a8638;
      if (lVar5 == 0) {
        *param_2 = 0;
        return 0;
      }
      if (cRam0000000006476e6c == '\0') {
        FUN_028c25b8(PTR_DAT_06099fd0);
        cRam0000000006476e6c = '\x01';
      }
      uVar6 = System_String__GetRawStringData_4d36518(lVar5,0);
      uVar1 = *(undefined4 *)(lVar5 + 0x10);
      uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo_4e641d4(0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      lVar5 = tpidr_el0;
      lStack_48 = *(long *)(lVar5 + 0x28);
      if ((bRam00000000064790cc & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060a8638);
        bRam00000000064790cc = 1;
      }
      uStack_5e = 0;
      uStack_60 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_68 = 0;
      uStack_66 = 0;
      uStack_70 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      auStack_d4[0] = 0;
      if (*(int *)(*(long *)PTR_DAT_060a8638 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = System_Number__TryParseInt32IntegerStyle_4ebc4f0
                        (uVar6,uVar1,7,uVar7,param_2,auStack_d4);
      if (*(long *)(lVar5 + 0x28) != lStack_48) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar3 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

