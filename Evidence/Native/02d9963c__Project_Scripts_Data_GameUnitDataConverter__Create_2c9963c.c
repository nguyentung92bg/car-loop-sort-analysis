/* IL2CPP: _Project.Scripts.Data.GameUnitDataConverter$$Create
_Project_Scripts_Data_GameUnitData_o* _Project_Scripts_Data_GameUnitDataConverter__Create (_Project_Scripts_Data_GameUnitDataConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.GameUnitDataConverter$$Create
   _Project_Scripts_Data_GameUnitData_o* _Project_Scripts_Data_GameUnitDataConverter__Create
   (_Project_Scripts_Data_GameUnitDataConverter_o* __this, System_Type_o* objectType, const
   MethodInfo* method); */

undefined8 _Project_Scripts_Data_GameUnitDataConverter__Create_2c9963c(long param_1)

{
  undefined8 uVar1;
  
  if ((bRam000000000646f7a8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087530);
    FUN_028c25b8(PTR_DAT_06071218);
    bRam000000000646f7a8 = 1;
  }
  if (*(uint *)(param_1 + 0x10) < 2) {
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071218);
    _Project_Scripts_Data_GameUnits_VehicleData___ctor_2ca181c(uVar1,0);
  }
  else {
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087530);
    System_Object___ctor_4ef61b4(uVar1,0);
  }
  return uVar1;
}

