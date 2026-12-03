/* IL2CPP: _GameCore.Scripts.Data.PlayerContentData$$SaveData
void _GameCore_Scripts_Data_PlayerContentData__SaveData (_GameCore_Scripts_Data_PlayerContentData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Data.PlayerContentData$$SaveData
   void _GameCore_Scripts_Data_PlayerContentData__SaveData
   (_GameCore_Scripts_Data_PlayerContentData_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Data_PlayerContentData__SaveData_2961050(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06070ee8;
  if ((bRam000000000646db57 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06075808);
    bRam000000000646db57 = 1;
  }
  puVar2 = PTR_DAT_06071070;
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06075808;
  uVar5 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar5,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar3 = *(undefined8 *)puVar1;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar5,0);
  }
  uVar4 = (*pcRam0000000006480490)(uVar3,uVar5);
  if ((uVar4 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar5 = thunk_FUN_0287a350();
  uVar3 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar5,uVar3);
  uVar3 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar5,uVar3);
}

