/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$.ctor
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___ctor (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$.ctor
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___ctor
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___ctor_2a28878
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  
  puVar8 = PTR_DAT_0607a098;
  puVar7 = PTR_DAT_0607a090;
  puVar6 = PTR_DAT_06073718;
  puVar5 = PTR_DAT_06073710;
  puVar4 = PTR_DAT_06073708;
  puVar3 = PTR_DAT_06073700;
  puVar2 = PTR_DAT_060736e8;
  puVar1 = PTR_DAT_060722d0;
  if ((bRam000000000646e255 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a098);
    FUN_028c25b8(PTR_DAT_0607a090);
    FUN_028c25b8(PTR_DAT_06073708);
    FUN_028c25b8(PTR_DAT_06073700);
    FUN_028c25b8(PTR_DAT_06073718);
    FUN_028c25b8(PTR_DAT_060736e8);
    FUN_028c25b8(PTR_DAT_06073710);
    FUN_028c25b8(PTR_DAT_060722d0);
    bRam000000000646e255 = 1;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)puVar6);
  *(undefined8 *)(param_1 + 0x30) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(uVar9,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x38) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x40) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar9,*(undefined8 *)puVar8);
  *(undefined8 *)(param_1 + 0x48) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar9);
  System_Object___ctor_4ef61b4(param_1,0,0);
  *(undefined4 *)(param_1 + 0x10) = 6;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

