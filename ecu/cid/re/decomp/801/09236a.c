// CFuMain_DrawScreen @ ram:0009236a  (144 bytes)

/* Draws and restarts the 2000 ms refresh */

void CFuMain_DrawScreen(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuBase_IsShown(param_1,0);
  if (iVar1 != 0) {
    (**(code **)(*param_2 + 0x1c))((int)*(short *)(*param_2 + 0x18) + (int)param_2);
    iVar1 = CFuBase_ShowScreen(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not build screen\n");
    }
    else {
      TimerObj_stop(param_1 + 0x2304);
      TimerObj_start(param_1 + 0x2304,2000,0);
      *(int **)(param_1 + 0x22fc) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009236a  add -0xc,sp
ram:0009236c  st.w lp,0x8[sp]
ram:00092370  st.w r28,0x4[sp]
ram:00092374  st.w r29,0x0[sp]
ram:00092378  mov r6,r29
ram:0009237a  mov r7,r28
ram:0009237c  mov r29,r6
ram:0009237e  mov 0x0,r7
ram:00092380  jarl 0x00090166,lp
ram:00092384  cmp r0,r10
ram:00092386  be 0x000923ea
ram:00092388  ld.w 0x0[r28],r10
ram:0009238c  addi 0x18,r10,r10
ram:00092390  ld.h 0x0[r10],r16
ram:00092394  mov r16,r17
ram:00092396  add r28,r17
ram:00092398  mov r17,r6
ram:0009239a  ld.w 0x4[r10],r15
ram:0009239e  mov 0x923a6,lp
ram:000923a4  jmp [r15]
ram:000923a6  mov r29,r6
ram:000923a8  mov r28,r7
ram:000923aa  mov 0x0,r8
ram:000923ac  jarl 0x0008ef92,lp
ram:000923b0  cmp r0,r10
ram:000923b2  be 0x000923d0
ram:000923b4  movea 0x2304,r29,r6
ram:000923b8  jarl 0x0003859e,lp
ram:000923bc  movea 0x2304,r29,r6
ram:000923c0  movea 0x7d0,r0,r7
ram:000923c4  mov 0x0,r8
ram:000923c6  jarl 0x00038540,lp
ram:000923ca  st.w r28,0x22fc[r29]
ram:000923ce  br 0x000923ea
ram:000923d0  LAB_ram_000923d0: ld.w 0x5c[r29],r6
ram:000923d4  jarl 0x0002e140,lp
ram:000923d8  mov r10,r6
ram:000923da  mov 0x1,r7
ram:000923dc  jarl 0x0002e1d4,lp
ram:000923e0  mov 0xd5e3c,r6
ram:000923e6  jarl 0x0002e230,lp
ram:000923ea  LAB_ram_000923ea: ld.w 0x8[sp],lp
ram:000923ee  ld.w 0x0[sp],r29
ram:000923f2  ld.w 0x4[sp],r28
ram:000923f6  add 0xc,sp
ram:000923f8  jmp [lp]
*/
