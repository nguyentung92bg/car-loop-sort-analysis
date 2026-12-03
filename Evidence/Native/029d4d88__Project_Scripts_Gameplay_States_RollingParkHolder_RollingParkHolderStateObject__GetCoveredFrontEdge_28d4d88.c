/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$GetCoveredFrontEdge
float _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__GetCoveredFrontEdge (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$GetCoveredFrontEdge
   float 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__GetCoveredFrontEdge
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const
   MethodInfo* method); */

float _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__GetCoveredFrontEdge_28d4d88
                (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  float fVar1;
  
  if (*(long *)(param_4 + 0x48) != 0) {
    UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x48),0);
    if (*(long *)(param_4 + 0x48) != 0) {
      fVar1 = param_3;
      UnityEngine_Transform__get_localScale_58742e8(*(long *)(param_4 + 0x48),0);
      return param_3 + fVar1 * 2.75;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

