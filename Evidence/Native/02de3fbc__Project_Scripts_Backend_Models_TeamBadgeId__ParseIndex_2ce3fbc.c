/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$ParseIndex
int32_t _Project_Scripts_Backend_Models_TeamBadgeId__ParseIndex (System_String_o* assetId, System_String_o* expectedPrefix, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x04faf6d4) */
/* WARNING: Removing unreachable block (ram,0x04faf6d8) */
/* WARNING: Removing unreachable block (ram,0x04faf700) */
/* WARNING: Removing unreachable block (ram,0x04faf704) */
/* WARNING: Removing unreachable block (ram,0x04faf734) */
/* WARNING: Removing unreachable block (ram,0x04faf74c) */
/* WARNING: Removing unreachable block (ram,0x04faf75c) */
/* WARNING: Removing unreachable block (ram,0x04faf760) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$ParseIndex
   int32_t _Project_Scripts_Backend_Models_TeamBadgeId__ParseIndex (System_String_o* assetId,
   System_String_o* expectedPrefix, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_TeamBadgeId__ParseIndex_2ce3fbc(long param_1,long param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 uVar9;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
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
  
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  if ((uVar3 & 1) == 0) {
    if (param_1 != 0) {
      uVar3 = System_String__StartsWith_4d37c30(param_1,param_2,0);
      if ((uVar3 & 1) == 0) goto LAB_02de4014;
      if (param_2 != 0) {
        lVar4 = System_String__Substring_4d3baac(param_1,*(undefined4 *)(param_2 + 0x10),0);
        uVar8 = 0;
        if ((bRam0000000006479038 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060a8638,0);
          bRam0000000006479038 = 1;
          uVar8 = extraout_x1;
        }
        if (lVar4 != 0) {
          if (cRam0000000006476e6c == '\0') {
            FUN_028c25b8(PTR_DAT_06099fd0,uVar8);
            cRam0000000006476e6c = '\x01';
          }
          puVar1 = PTR_DAT_060a8638;
          if (lVar4 == 0) {
            uVar9 = 0;
            uVar8 = 0;
          }
          else {
            uVar8 = System_String__GetRawStringData_4d36518(lVar4,0);
            uVar9 = *(undefined4 *)(lVar4 + 0x10);
          }
          uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo_4e641d4(0);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          lVar4 = tpidr_el0;
          lStack_48 = *(long *)(lVar4 + 0x28);
          if ((bRam00000000064790c7 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060a8638);
            FUN_028c25b8(PTR_DAT_060a87b0);
            bRam00000000064790c7 = 1;
          }
          puVar1 = PTR_DAT_060a8638;
          uStack_d4 = 0;
          uVar3 = 0;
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
          auStack_d8[0] = 0;
          if (*(int *)(*(long *)PTR_DAT_060a8638 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = System_Number__TryParseInt32IntegerStyle_4ebc4f0
                            (uVar8,uVar9,7,uVar7,&stack0xffffffffffffff24,auStack_d8,in_x6,in_x7,
                             uVar3);
          uVar2 = auStack_d8[0];
          if ((uVar6 & 1) == 0) {
            FUN_024fb668(*(undefined8 *)puVar1);
            uVar3 = System_Number__ThrowOverflowOrFormatException_4ebcad0
                              (uVar2,*(undefined8 *)PTR_DAT_060a87b0);
          }
          else {
            uVar3 = uVar3 >> 0x20;
            if (*(long *)(lVar4 + 0x28) == lStack_48) {
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(uVar3);
        }
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(0x30,0);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02de4014:
  uVar8 = thunk_FUN_0284d920(PTR_DAT_0606e340);
  uVar8 = FUN_028c269c(uVar8,5);
  FUN_024f8668();
  uVar7 = thunk_FUN_0284d920(PTR_DAT_06088f80);
                    /* try { // try from 02de4048 to 02ee40cf has its CatchHandler @ 02de41d8 */
  FUN_024f875c(uVar8,0,uVar7);
  FUN_024f8668(uVar8);
  FUN_024f875c(uVar8,1,param_1);
  FUN_024f8668(uVar8);
  uVar7 = thunk_FUN_0284d920(PTR_DAT_06088f88);
  FUN_024f875c(uVar8,2,uVar7);
  FUN_024f8668(uVar8);
  FUN_024f875c(uVar8,3,param_2);
  FUN_024f8668(uVar8);
  uVar7 = thunk_FUN_0284d920(PTR_DAT_060878a0);
  FUN_024f875c(uVar8,4,uVar7);
  uVar8 = System_String__Concat_4d382b8(uVar8,0);
                    /* try { // try from 02de40d0 to 02ee4177 has its CatchHandler @ 02de3e5c */
  thunk_FUN_0284d920(PTR_DAT_060737f0);
  uVar7 = thunk_FUN_0287a350();
  uVar5 = thunk_FUN_0284d920(PTR_DAT_06088f90);
  System_ArgumentException___ctor_4e23504(uVar7,uVar8,uVar5,0);
  uVar8 = thunk_FUN_0284d920(PTR_DAT_06088f98);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar7,uVar8);
}

