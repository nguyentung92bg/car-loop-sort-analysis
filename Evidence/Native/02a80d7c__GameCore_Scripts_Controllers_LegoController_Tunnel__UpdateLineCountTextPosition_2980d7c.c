/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$UpdateLineCountTextPosition
void _GameCore_Scripts_Controllers_LegoController_Tunnel__UpdateLineCountTextPosition (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$UpdateLineCountTextPosition
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__UpdateLineCountTextPosition
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_Tunnel__UpdateLineCountTextPosition_2980d7c
               (undefined1 param_1 [16],float param_2,long param_3)

{
  long lVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  double dStack_38;
  
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_3,0);
  if (lVar1 == 0) goto LAB_02a80f00;
  UnityEngine_Transform__get_eulerAngles_5873dc8(lVar1,0);
  dVar3 = (double)FUN_05c86cb0((double)param_2,&dStack_38);
  if (0.0 <= param_2) {
    if (dVar3 == 0.5) {
      fVar4 = 1.0;
      goto LAB_02a80de8;
    }
    fVar2 = (float)(int)(param_2 + 0.5);
  }
  else if (dVar3 == -0.5) {
    fVar4 = -1.0;
LAB_02a80de8:
    fVar2 = (float)dStack_38;
    if (((long)dStack_38 & 1U) != 0) {
      fVar2 = (float)dStack_38 + fVar4;
    }
  }
  else {
    fVar2 = (float)(int)(param_2 + -0.5);
  }
  func_0x05c86cf0(fVar2);
  if ((*(long *)(param_3 + 0xf8) != 0) &&
     (lVar1 = TMPro_TextMeshPro__get_transform_5751dfc(*(long *)(param_3 + 0xf8),0), lVar1 != 0)) {
    UnityEngine_Transform__get_localPosition_5873108(lVar1,0);
    if ((*(long *)(param_3 + 0xf8) != 0) &&
       (lVar1 = TMPro_TextMeshPro__get_transform_5751dfc(*(long *)(param_3 + 0xf8),0), lVar1 != 0))
    {
      if (pcRam0000000006480e10 == (code *)0x0) {
        pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
      }
      (*pcRam0000000006480e10)(lVar1,&stack0xffffffffffffffd0);
      return;
    }
  }
LAB_02a80f00:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

