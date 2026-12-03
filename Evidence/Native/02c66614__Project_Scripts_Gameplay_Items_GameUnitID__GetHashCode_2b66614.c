/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitID$$GetHashCode
int32_t _Project_Scripts_Gameplay_Items_GameUnitID__GetHashCode (_Project_Scripts_Gameplay_Items_GameUnitID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitID$$GetHashCode
   int32_t _Project_Scripts_Gameplay_Items_GameUnitID__GetHashCode
   (_Project_Scripts_Gameplay_Items_GameUnitID_o* __this, const MethodInfo* method); */

int _Project_Scripts_Gameplay_Items_GameUnitID__GetHashCode_2b66614(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_0607fd40;
  puVar1 = PTR_DAT_0606dd58;
  if ((bRam000000000646ecba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_0607fd40);
    bRam000000000646ecba = 1;
  }
  uStack_24 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  iVar3 = System_Convert__ToInt32_4e35768(uVar4,0);
  return iVar3 * 100000;
}

