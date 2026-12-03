/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$<CloseHolder>b__64_1
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel___CloseHolder_b__64_1 (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$<CloseHolder>b__64_1
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel___CloseHolder_b__64_1
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel___CloseHolder_b__64_1_29790c0
               (undefined8 param_1)

{
  long lVar1;
  
  lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar1 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

