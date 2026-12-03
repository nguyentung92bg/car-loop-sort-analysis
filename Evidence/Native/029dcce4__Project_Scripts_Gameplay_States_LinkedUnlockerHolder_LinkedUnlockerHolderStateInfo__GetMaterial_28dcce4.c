/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolderStateInfo$$GetMaterial
UnityEngine_Material_o* _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInfo__GetMaterial (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInfo_o* __this, int32_t colorType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolderStateInfo$$GetMaterial
   UnityEngine_Material_o*
   _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInfo__GetMaterial
   (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInfo_o* __this,
   int32_t colorType, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInfo__GetMaterial_28dcce4
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06071c30;
  if ((bRam000000000646d66a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071c38);
    FUN_028c25b8(PTR_DAT_06071c40);
    FUN_028c25b8(PTR_DAT_06071c48);
    FUN_028c25b8(PTR_DAT_06071c30);
    bRam000000000646d66a = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_06071c40;
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_2;
    puVar2 = PTR_DAT_06071c48;
    lVar5 = *(long *)(param_1 + 0x30);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar5 != 0) {
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar5,uVar4,*(undefined8 *)PTR_DAT_06071c38);
      uVar4 = 0;
      if (lVar3 != 0) {
        uVar4 = *(undefined8 *)(lVar3 + 0x18);
      }
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

