/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$SetDefaultVisualsActive
void _GameCore_Scripts_Controllers_LegoController_Tunnel__SetDefaultVisualsActive (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, bool active, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$SetDefaultVisualsActive
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__SetDefaultVisualsActive
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, bool active, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_Tunnel__SetDefaultVisualsActive_2981b74
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646dc71 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060761d8);
    FUN_028c25b8(PTR_DAT_060761e0);
    FUN_028c25b8(PTR_DAT_060761e8);
    FUN_028c25b8(PTR_DAT_060761f0);
    bRam000000000646dc71 = 1;
  }
  puVar2 = PTR_DAT_060761e0;
  puVar1 = PTR_DAT_060761d8;
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x110) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x110),*(undefined8 *)PTR_DAT_060761f0);
    while( true ) {
      uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_38,*(undefined8 *)puVar2);
      if ((uVar3 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)puVar1);
        return;
      }
      if (lStack_28 == 0) break;
      UnityEngine_GameObject__SetActive_5868b78(lStack_28,param_2 & 1,0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

