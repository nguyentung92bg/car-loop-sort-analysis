/* IL2CPP: _Project.Scripts.Gameplay.Items.StateID$$get_LogKey
System_String_o* _Project_Scripts_Gameplay_Items_StateID__get_LogKey (_Project_Scripts_Gameplay_Items_StateID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.StateID$$get_LogKey
   System_String_o* _Project_Scripts_Gameplay_Items_StateID__get_LogKey
   (_Project_Scripts_Gameplay_Items_StateID_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_StateID__get_LogKey_2b683e4(long param_1)

{
  undefined *puVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puVar1 = PTR_DAT_0607fdc0;
  if ((bRam000000000646ecc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fdc0);
    bRam000000000646ecc9 = 1;
  }
  uStack_38 = *(undefined8 *)puVar1;
  uStack_30 = 0xffffffffffffffff;
  uStack_28 = *(undefined4 *)(param_1 + 0x10);
  System_Enum__ToString_4ee9418(&uStack_38,0);
  return;
}

