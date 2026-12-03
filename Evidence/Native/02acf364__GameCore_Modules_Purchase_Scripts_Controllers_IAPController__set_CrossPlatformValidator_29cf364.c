/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$set_CrossPlatformValidator
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__set_CrossPlatformValidator (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, UnityEngine_Purchasing_Security_CrossPlatformValidator_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$set_CrossPlatformValidator
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__set_CrossPlatformValidator
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   UnityEngine_Purchasing_Security_CrossPlatformValidator_o* value, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__set_CrossPlatformValidator_29cf364
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0xa8);
  *puVar4 = param_2;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

