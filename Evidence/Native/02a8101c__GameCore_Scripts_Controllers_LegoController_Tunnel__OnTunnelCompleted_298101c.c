/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$OnTunnelCompleted
void _GameCore_Scripts_Controllers_LegoController_Tunnel__OnTunnelCompleted (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$OnTunnelCompleted
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__OnTunnelCompleted
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_Tunnel__OnTunnelCompleted_298101c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646dc68 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060761d8);
    FUN_028c25b8(PTR_DAT_060761e0);
    FUN_028c25b8(PTR_DAT_060761e8);
    FUN_028c25b8(PTR_DAT_060761f0);
    bRam000000000646dc68 = 1;
  }
  puVar2 = PTR_DAT_060761e0;
  puVar1 = PTR_DAT_060761d8;
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x100) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x100),*(undefined8 *)PTR_DAT_060761f0);
    while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar2), (uVar3 & 1) != 0) {
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_GameObject__SetActive_5868b78(lStack_28,1,0);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)puVar1);
    if (*(long *)(param_1 + 0x108) != 0) {
      UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x108),1,0);
      if (*(long *)(param_1 + 0x108) != 0) {
        UnityEngine_Animator__SetTrigger_5824dc8
                  (*(long *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x118),0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

