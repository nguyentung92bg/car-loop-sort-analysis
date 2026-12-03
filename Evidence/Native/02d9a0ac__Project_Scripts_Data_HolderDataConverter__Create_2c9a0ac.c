/* IL2CPP: _Project.Scripts.Data.HolderDataConverter$$Create
_Project_Scripts_Data_HolderData_o* _Project_Scripts_Data_HolderDataConverter__Create (_Project_Scripts_Data_HolderDataConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.HolderDataConverter$$Create
   _Project_Scripts_Data_HolderData_o* _Project_Scripts_Data_HolderDataConverter__Create
   (_Project_Scripts_Data_HolderDataConverter_o* __this, System_Type_o* objectType, const
   MethodInfo* method); */

long _Project_Scripts_Data_HolderDataConverter__Create_2c9a0ac(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  
  if ((bRam000000000646f7b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d38);
    FUN_028c25b8(PTR_DAT_06075f90);
    FUN_028c25b8(PTR_DAT_060875c0);
    FUN_028c25b8(PTR_DAT_060875c8);
    FUN_028c25b8(PTR_DAT_06075ed0);
    FUN_028c25b8(PTR_DAT_060875d0);
    bRam000000000646f7b2 = 1;
  }
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 1:
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060875d0);
    _Project_Scripts_Data_TunnelData___ctor_2ca103c(lVar1,0);
    break;
  case 2:
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075f90);
    uVar2 = 2;
    goto code_r0x02d9a190;
  case 3:
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075d38);
    uVar2 = 3;
code_r0x02d9a190:
    *(undefined4 *)(lVar1 + 0x40) = uVar2;
code_r0x02d9a1ac:
    _Project_Scripts_Data_HolderData___ctor_2c99434();
    break;
  default:
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060875c0);
    goto code_r0x02d9a1ac;
  case 5:
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060875c8);
    _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolderData___ctor_2cef0b4
              (lVar1,0);
    break;
  case 6:
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075ed0);
    _Project_Scripts_Data_ShrinkingHolderData___ctor_2ca0d30(lVar1,0);
  }
  return lVar1;
}

