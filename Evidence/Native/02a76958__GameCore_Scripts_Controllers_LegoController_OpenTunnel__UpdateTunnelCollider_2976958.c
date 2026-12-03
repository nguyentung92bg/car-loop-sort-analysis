/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$UpdateTunnelCollider
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__UpdateTunnelCollider (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$UpdateTunnelCollider
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__UpdateTunnelCollider
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__UpdateTunnelCollider_2976958
               (undefined1 param_1 [16],undefined8 param_2,long *param_3,int param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_3[0x1f] != 0) {
    uVar2 = UnityEngine_BoxCollider__get_center_58cde70(param_3[0x1f],0);
    uVar3 = (**(code **)(*param_3 + 0x408))
                      ((float)param_4,param_3,*(undefined8 *)(*param_3 + 0x410));
    if (param_3[0x1f] != 0) {
      UnityEngine_BoxCollider__set_center_58cdf10(uVar2,param_2,uVar3,param_3[0x1f],0);
      if (param_3[0x1f] != 0) {
        UnityEngine_BoxCollider__get_size_58cdfa8(param_3[0x1f],0);
        (**(code **)(*param_3 + 0x428))((float)param_4,param_3,*(undefined8 *)(*param_3 + 0x430));
        lVar1 = param_3[0x1f];
        if (lVar1 != 0) {
          if (pcRam0000000006482728 == (code *)0x0) {
            pcRam0000000006482728 = (code *)FUN_028c257c(&UNK_0128ef08,0);
          }
          (*pcRam0000000006482728)(lVar1,&stack0xffffffffffffffd0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

