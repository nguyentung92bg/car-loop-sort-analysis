/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.Outline$$get_Mesh
UnityEngine_Mesh_o* _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__get_Mesh (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.Outline$$get_Mesh
   UnityEngine_Mesh_o* _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__get_Mesh
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__get_Mesh_294f824(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dab9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f8a0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dab9 = 1;
  }
  puVar3 = (undefined8 *)(param_1 + 0x30);
  uVar4 = *puVar3;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar4,0,0);
  if ((uVar2 & 1) != 0) {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f8a0);
    UnityEngine_Mesh___ctor_5847d8c(uVar4,0);
    *puVar3 = uVar4;
    thunk_FUN_028d9024(puVar3,uVar4);
  }
  return *puVar3;
}

