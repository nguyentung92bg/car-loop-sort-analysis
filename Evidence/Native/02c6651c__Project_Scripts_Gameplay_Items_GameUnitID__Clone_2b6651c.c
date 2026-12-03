/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitID$$Clone
_Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Gameplay_Items_GameUnitID__Clone (_Project_Scripts_Gameplay_Items_GameUnitID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitID$$Clone
   _Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Gameplay_Items_GameUnitID__Clone
   (_Project_Scripts_Gameplay_Items_GameUnitID_o* __this, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_GameUnitID__Clone_2b6651c(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_0607fd48;
  if ((bRam000000000646ecb8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fd48);
    bRam000000000646ecb8 = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = uVar1;
  return lVar3;
}

