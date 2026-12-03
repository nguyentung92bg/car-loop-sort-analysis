/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_CombinedMesh
UnityEngine_Mesh_o* _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CombinedMesh (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_CombinedMesh
   UnityEngine_Mesh_o* _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CombinedMesh
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CombinedMesh_294c944(long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646daa1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f8a0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646daa1 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x7a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = (undefined8 *)(param_1 + 0x7a0);
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar3 & 1) == 0) {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f8a0);
    UnityEngine_Mesh___ctor_5847d8c(uVar4,0);
    *puVar1 = uVar4;
    thunk_FUN_028d9024(puVar1,uVar4);
  }
  else {
    uVar4 = *puVar1;
  }
  return uVar4;
}

