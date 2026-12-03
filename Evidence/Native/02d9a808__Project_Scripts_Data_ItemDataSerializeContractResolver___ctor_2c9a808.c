/* IL2CPP: _Project.Scripts.Data.ItemDataSerializeContractResolver$$.ctor
void _Project_Scripts_Data_ItemDataSerializeContractResolver___ctor (_Project_Scripts_Data_ItemDataSerializeContractResolver_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.ItemDataSerializeContractResolver$$.ctor
   void _Project_Scripts_Data_ItemDataSerializeContractResolver___ctor
   (_Project_Scripts_Data_ItemDataSerializeContractResolver_o* __this, const MethodInfo* method); */

void _Project_Scripts_Data_ItemDataSerializeContractResolver___ctor_2c9a808(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar4 = PTR_DAT_06087620;
  if ((bRam000000000646f7b8 & 1) == 0) {
                    /* try { // try from 02d9a82c to 02e9a867 has its CatchHandler @ 02d9a9fc */
    FUN_028c25b8(PTR_DAT_06087620);
    bRam000000000646f7b8 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar7 = PTR_DAT_060b00a0;
  puVar6 = PTR_DAT_060b0098;
  puVar5 = PTR_DAT_060b0090;
  puVar4 = PTR_DAT_060aed10;
  if ((bRam00000000064797b8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060aed10,0);
    FUN_028c25b8(PTR_DAT_060b0090);
    FUN_028c25b8(PTR_DAT_060b00a0);
    FUN_028c25b8(PTR_DAT_060b0098);
    bRam00000000064797b8 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  Newtonsoft_Json_DefaultJsonNameTable___ctor_4f3b104(lVar8,0);
  param_1[2] = lVar8;
  thunk_FUN_028d9024(param_1 + 2,lVar8);
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined1 *)((long)param_1 + 0x26) = 1;
  *(undefined4 *)(param_1 + 4) = 0x14;
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Func_object__object____ctor_4a61108(uVar9,param_1,*(undefined8 *)(*param_1 + 0x260),0);
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  Newtonsoft_Json_Utilities_ThreadSafeStore_object__object____ctor_3afedf0
            (lVar8,uVar9,*(undefined8 *)puVar7);
  param_1 = param_1 + 3;
  *param_1 = lVar8;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)param_1 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)param_1 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

