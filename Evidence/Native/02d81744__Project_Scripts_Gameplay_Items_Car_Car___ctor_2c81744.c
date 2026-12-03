/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.Car$$.ctor
void _Project_Scripts_Gameplay_Items_Car_Car___ctor (_Project_Scripts_Gameplay_Items_Car_Car_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.Car$$.ctor
   void _Project_Scripts_Gameplay_Items_Car_Car___ctor (_Project_Scripts_Gameplay_Items_Car_Car_o*
   __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Gameplay_Items_Car_Car___ctor_2c81744(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xae) = 1;
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198,0);
    cRam000000000646d551 = '\x01';
    uVar3 = extraout_x1;
  }
  uVar4 = *(undefined4 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x14);
  *(undefined8 *)(param_1 + 0xbc) =
       *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0xc);
  *(undefined4 *)(param_1 + 0xc4) = uVar4;
  puVar2 = PTR_DAT_0607fcb0;
  puVar1 = PTR_DAT_0607a008;
  if ((bRam000000000646ecac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fcb0,uVar3);
    FUN_028c25b8(PTR_DAT_0607a008);
    bRam000000000646ecac = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),uVar3);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

