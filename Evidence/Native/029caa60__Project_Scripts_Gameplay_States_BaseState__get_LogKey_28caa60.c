/* IL2CPP: _Project.Scripts.Gameplay.States.BaseState$$get_LogKey
System_String_o* _Project_Scripts_Gameplay_States_BaseState__get_LogKey (_Project_Scripts_Gameplay_States_BaseState_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.BaseState$$get_LogKey
   System_String_o* _Project_Scripts_Gameplay_States_BaseState__get_LogKey
   (_Project_Scripts_Gameplay_States_BaseState_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_States_BaseState__get_LogKey_28caa60(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 uStack_14;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  if ((bRam000000000646ec7c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f908,0);
    FUN_028c25b8(PTR_DAT_0607f910);
    FUN_028c25b8(PTR_DAT_0607f918);
    FUN_028c25b8(PTR_DAT_0607f920);
    FUN_028c25b8(PTR_DAT_0607f928);
    FUN_028c25b8(PTR_DAT_0607f930);
    FUN_028c25b8(PTR_DAT_0607f938);
    FUN_028c25b8(PTR_DAT_0607f940);
    FUN_028c25b8(PTR_DAT_0607f948);
    FUN_028c25b8(PTR_DAT_0607f950);
    FUN_028c25b8(PTR_DAT_0607f958);
    FUN_028c25b8(PTR_DAT_0607f960);
    FUN_028c25b8(PTR_DAT_0607f968);
    FUN_028c25b8(PTR_DAT_0607f970);
    FUN_028c25b8(PTR_DAT_0607f978);
    FUN_028c25b8(PTR_DAT_0607f980);
    FUN_028c25b8(PTR_DAT_0607f988);
    FUN_028c25b8(PTR_DAT_0607f990);
    FUN_028c25b8(PTR_DAT_0607f998);
    FUN_028c25b8(PTR_DAT_0607f9a0);
    FUN_028c25b8(PTR_DAT_0607f9a8);
    bRam000000000646ec7c = 1;
  }
  switch(uVar1) {
  case 1:
    puVar3 = (undefined8 *)PTR_DAT_0607f908;
    break;
  case 2:
    puVar3 = (undefined8 *)PTR_DAT_0607f968;
    break;
  case 3:
    puVar3 = (undefined8 *)PTR_DAT_0607f9a8;
    break;
  case 4:
    puVar3 = (undefined8 *)PTR_DAT_0607f930;
    break;
  case 5:
    puVar3 = (undefined8 *)PTR_DAT_0607f920;
    break;
  case 6:
    puVar3 = (undefined8 *)PTR_DAT_0607f998;
    break;
  case 7:
    puVar3 = (undefined8 *)PTR_DAT_0607f918;
    break;
  case 8:
    puVar3 = (undefined8 *)PTR_DAT_0607f948;
    break;
  case 9:
    puVar3 = (undefined8 *)PTR_DAT_0607f928;
    break;
  case 10:
    puVar3 = (undefined8 *)PTR_DAT_0607f9a0;
    break;
  case 0xb:
    puVar3 = (undefined8 *)PTR_DAT_0607f990;
    break;
  case 0xc:
    puVar3 = (undefined8 *)PTR_DAT_0607f910;
    break;
  case 0xd:
    puVar3 = (undefined8 *)PTR_DAT_0607f970;
    break;
  default:
    uStack_14 = uVar1;
    uVar2 = System_Int32__ToString_4eb01e8(&uStack_14,0);
    return uVar2;
  case 0x12:
    puVar3 = (undefined8 *)PTR_DAT_0607f950;
    break;
  case 0x13:
    puVar3 = (undefined8 *)PTR_DAT_0607f980;
    break;
  case 0x16:
    puVar3 = (undefined8 *)PTR_DAT_0607f988;
    break;
  case 0x17:
    puVar3 = (undefined8 *)PTR_DAT_0607f958;
    break;
  case 0x18:
    puVar3 = (undefined8 *)PTR_DAT_0607f938;
    break;
  case 0x19:
    puVar3 = (undefined8 *)PTR_DAT_0607f940;
    break;
  case 0x1a:
    puVar3 = (undefined8 *)PTR_DAT_0607f978;
    break;
  case 0x1b:
    puVar3 = (undefined8 *)PTR_DAT_0607f960;
  }
  return *puVar3;
}

