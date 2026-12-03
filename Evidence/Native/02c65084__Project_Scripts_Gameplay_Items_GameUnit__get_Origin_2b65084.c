/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$get_Origin
UnityEngine_Vector3_o _Project_Scripts_Gameplay_Items_GameUnit__get_Origin (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$get_Origin
   UnityEngine_Vector3_o _Project_Scripts_Gameplay_Items_GameUnit__get_Origin
   (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo* method); */

undefined4 _Project_Scripts_Gameplay_Items_GameUnit__get_Origin_2b65084(undefined8 param_1)

{
  long lVar1;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (lVar1 != 0) {
    uStack_28 = 0;
    uStack_30 = 0;
    if (pcRam0000000006480df8 == (code *)0x0) {
      pcRam0000000006480df8 = (code *)FUN_028c257c(&UNK_012aff80,0);
    }
    (*pcRam0000000006480df8)(lVar1,&uStack_30);
    return (undefined4)uStack_30;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

