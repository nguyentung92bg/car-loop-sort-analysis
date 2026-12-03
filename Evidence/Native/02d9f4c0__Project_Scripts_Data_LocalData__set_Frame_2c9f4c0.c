/* IL2CPP: _Project.Scripts.Data.LocalData$$set_Frame
void _Project_Scripts_Data_LocalData__set_Frame (System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$set_Frame
   void _Project_Scripts_Data_LocalData__set_Frame (System_String_o* value, const MethodInfo*
   method); */

void _Project_Scripts_Data_LocalData__set_Frame_2c9f4c0(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646f7d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060878e8);
    bRam000000000646f7d8 = 1;
  }
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  puVar1 = PTR_DAT_060878e8;
  if ((uVar2 & 1) != 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar1;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,param_1,0);
  }
  uVar2 = (*pcRam0000000006480490)(uVar3,param_1);
  if ((uVar2 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar4);
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar4);
}

