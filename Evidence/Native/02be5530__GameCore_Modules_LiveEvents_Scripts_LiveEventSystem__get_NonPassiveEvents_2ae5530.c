/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$get_NonPassiveEvents
System_Collections_Generic_IEnumerable_BaseEvent__o* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__get_NonPassiveEvents (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$get_NonPassiveEvents
   System_Collections_Generic_IEnumerable_BaseEvent__o*
   _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__get_NonPassiveEvents
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__get_NonPassiveEvents_2ae5530
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_0607d2b0;
  if ((bRam000000000646e859 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d2b0);
    bRam000000000646e859 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  *(undefined8 *)(lVar3 + 0x28) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x28),param_1);
                    /* try { // try from 02be55a4 to 02ce55e7 has its CatchHandler @ 02be5978 */
  return lVar3;
}

