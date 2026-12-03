/* IL2CPP: _GameCore.Scripts.Controllers.ConveyorCapacityObjectController$$PlayExtraCapacityParticle
void _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__PlayExtraCapacityParticle (_GameCore_Scripts_Controllers_ConveyorCapacityObjectController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.ConveyorCapacityObjectController$$PlayExtraCapacityParticle
   void _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__PlayExtraCapacityParticle
   (_GameCore_Scripts_Controllers_ConveyorCapacityObjectController_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__PlayExtraCapacityParticle_29618ec
               (long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x20);
  if (lVar1 != 0) {
    if (pcRam0000000006482290 == (code *)0x0) {
      pcRam0000000006482290 = (code *)FUN_028c257c(&UNK_012aba86,0);
    }
                    /* WARNING: Could not recover jumptable at 0x059c5104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000006482290)(lVar1,1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

