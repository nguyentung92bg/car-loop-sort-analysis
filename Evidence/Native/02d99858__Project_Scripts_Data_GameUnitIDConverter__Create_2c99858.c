/* IL2CPP: _Project.Scripts.Data.GameUnitIDConverter$$Create
_Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Data_GameUnitIDConverter__Create (_Project_Scripts_Data_GameUnitIDConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.GameUnitIDConverter$$Create
   _Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Data_GameUnitIDConverter__Create
   (_Project_Scripts_Data_GameUnitIDConverter_o* __this, System_Type_o* objectType, const
   MethodInfo* method); */

long * _Project_Scripts_Data_GameUnitIDConverter__Create_2c99858(long param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar3 = PTR_DAT_0606ecf8;
                    /* catch() { ... } // from try @ 02d99840 with catch @ 02d99868 */
                    /* try { // try from 02d99870 to 02e99877 has its CatchHandler @ 02d9988c */
                    /* try { // try from 02d99878 to 02e99883 has its CatchHandler @ 02d995ec */
  if ((bRam000000000646f7ab & 1) == 0) {
                    /* try { // try from 02d99884 to 02e9988b has its CatchHandler @ 02d9988c */
    FUN_028c25b8(PTR_DAT_06087548);
                    /* catch() { ... } // from try @ 02d99870 with catch @ 02d9988c
                       catch() { ... } // from try @ 02d99884 with catch @ 02d9988c */
    FUN_028c25b8(PTR_DAT_06087550);
                    /* try { // try from 02d99898 to 02e99a6f has its CatchHandler @ 02d99898
                       catch() { ... } // from try @ 02d99898 with catch @ 02d99898
                       catch() { ... } // from try @ 02d99bbc with catch @ 02d99898
                       catch() { ... } // from try @ 02d99bf8 with catch @ 02d99898
                       catch() { ... } // from try @ 02d99db8 with catch @ 02d99898
                       catch() { ... } // from try @ 02d99edc with catch @ 02d99898
                       catch() { ... } // from try @ 02d99f54 with catch @ 02d99898
                       catch() { ... } // from try @ 02d99fa4 with catch @ 02d99898
                       catch() { ... } // from try @ 02d99fe8 with catch @ 02d99898
                       catch() { ... } // from try @ 02d9a02c with catch @ 02d99898 */
    FUN_028c25b8(PTR_DAT_0607fd48);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646f7ab = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = System_Type__op_Inequality_4ecb9bc(param_2,0,0);
  puVar4 = PTR_DAT_06087550;
  if ((uVar5 & 1) != 0) {
    uVar8 = *(undefined8 *)PTR_DAT_06087550;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
    uVar5 = System_Type__op_Inequality_4ecb9bc(param_2,uVar8,0);
    if ((uVar5 & 1) != 0) {
      if (param_2 == 0) {
LAB_02d99a80:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = System_Type__get_IsAbstract_4ecccac(param_2,0);
      if ((uVar5 & 1) == 0) {
        uVar8 = *(undefined8 *)puVar4;
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        plVar6 = (long *)System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
        if (plVar6 == (long *)0x0) goto LAB_02d99a80;
        uVar5 = (**(code **)(*plVar6 + 0x298))(plVar6,param_2,*(undefined8 *)(*plVar6 + 0x2a0));
        if ((uVar5 & 1) != 0) {
          lVar7 = *(long *)puVar3;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar3;
          }
          uVar8 = System_Type__GetConstructor_4ecd068
                            (param_2,*(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x10),0);
          if (*(int *)(*(long *)PTR_DAT_06087548 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_06087548);
          }
          uVar5 = System_Reflection_ConstructorInfo__op_Inequality_4deb580(uVar8,0,0);
          if ((uVar5 & 1) != 0) {
            plVar6 = (long *)System_Activator__CreateInstance_4edd808(param_2,0);
            if (plVar6 == (long *)0x0) {
              return (long *)0x0;
            }
            bVar2 = *(byte *)(*(long *)PTR_DAT_0607fd48 + 0x130);
            if ((bVar2 <= *(byte *)(*plVar6 + 0x130)) &&
               (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar2 * 8 + -8) ==
                *(long *)PTR_DAT_0607fd48)) {
              return plVar6;
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc();
          }
        }
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 == 1) || (iVar1 == 0)) {
    plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071700);
    _Project_Scripts_Gameplay_Items_GameUnitID___ctor_2b664ec(plVar6,0);
  }
  else {
    plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fd48);
    _Project_Scripts_Gameplay_Items_GameUnitID___ctor_2b664f4(plVar6,iVar1,0);
  }
                    /* try { // try from 02d99a70 to 02e99a77 has its CatchHandler @ 02d99f0c */
  return plVar6;
}

