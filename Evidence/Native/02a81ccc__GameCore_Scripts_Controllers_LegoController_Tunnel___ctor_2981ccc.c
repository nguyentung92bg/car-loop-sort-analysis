/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$.ctor
void _GameCore_Scripts_Controllers_LegoController_Tunnel___ctor (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$.ctor
   void _GameCore_Scripts_Controllers_LegoController_Tunnel___ctor
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Controllers_LegoController_Tunnel___ctor_2981ccc(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  
  puVar1 = PTR_DAT_06076228;
  if ((bRam000000000646dc72 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076228);
    bRam000000000646dc72 = 1;
  }
  uVar10 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar1,0);
  *(undefined4 *)(param_1 + 0x118) = uVar10;
  puVar9 = PTR_DAT_06080038;
  puVar8 = PTR_DAT_0607fe70;
  puVar7 = PTR_DAT_0607fe68;
  puVar6 = PTR_DAT_06079f68;
  puVar5 = PTR_DAT_06079f60;
  puVar4 = PTR_DAT_060736e8;
  puVar3 = PTR_DAT_060722d0;
  puVar2 = PTR_DAT_0606e878;
  puVar1 = PTR_DAT_0606e868;
  if ((bRam000000000646ed37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079f68,0);
    FUN_028c25b8(PTR_DAT_06079f60);
    FUN_028c25b8(PTR_DAT_06080040);
    FUN_028c25b8(PTR_DAT_0607fe70);
    FUN_028c25b8(PTR_DAT_0607fe68);
    FUN_028c25b8(PTR_DAT_06080038);
    FUN_028c25b8(PTR_DAT_0606e868);
    FUN_028c25b8(PTR_DAT_060736e8);
    FUN_028c25b8(PTR_DAT_060722d0);
    FUN_028c25b8(PTR_DAT_0606e878);
    bRam000000000646ed37 = 1;
  }
  *(undefined8 *)(param_1 + 0x20) = _UNK_0127e918;
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(uVar11,*(undefined8 *)puVar8);
  *(undefined8 *)(param_1 + 0x48) = uVar11;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar11);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar11,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x60) = uVar11;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),uVar11);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar11,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0xa0) = uVar11;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xa0),uVar11);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar11,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0xa8) = uVar11;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xa8),uVar11);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_Dictionary_int__object____ctor_46c8eb8(uVar11,*(undefined8 *)puVar6);
  *(undefined8 *)(param_1 + 0xb8) = uVar11;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xb8),uVar11);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar11,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0xc0) = uVar11;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xc0),uVar11);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar9);
  System_Collections_Generic_HashSet_Int32Enum____ctor_4ad0d54
            (uVar11,*(undefined8 *)PTR_DAT_06080040);
  *(undefined8 *)(param_1 + 0xf0) = uVar11;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xf0),uVar11);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar12._8_8_ = 0;
  auVar12._0_8_ = param_1;
  return auVar12;
}

