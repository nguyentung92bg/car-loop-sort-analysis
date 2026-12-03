/* IL2CPP: _Project.Scripts.Data.LegoBoxData$$.ctor
void _Project_Scripts_Data_LegoBoxData___ctor (_Project_Scripts_Data_LegoBoxData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LegoBoxData$$.ctor
   void _Project_Scripts_Data_LegoBoxData___ctor (_Project_Scripts_Data_LegoBoxData_o* __this, const
   MethodInfo* method); */

undefined1  [16] _Project_Scripts_Data_LegoBoxData___ctor_2c9afa8(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_06087660;
  puVar3 = PTR_DAT_06087658;
  puVar2 = PTR_DAT_06071210;
  puVar1 = PTR_DAT_06071200;
  if ((bRam000000000646f7bc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071200);
    FUN_028c25b8(PTR_DAT_06087660);
    FUN_028c25b8(PTR_DAT_06071210);
    FUN_028c25b8(PTR_DAT_06087658);
    bRam000000000646f7bc = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_Int32Enum____ctor_358d734(uVar5,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar5);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

