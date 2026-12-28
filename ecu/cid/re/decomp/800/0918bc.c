// CFuMain_DrawScreen @ ram:000918bc  (144 bytes)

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
ram:000918bc  add -0xc,sp
ram:000918be  st.w lp,0x8[sp]
ram:000918c2  st.w r28,0x4[sp]
ram:000918c6  st.w r29,0x0[sp]
ram:000918ca  mov r6,r29
ram:000918cc  mov r7,r28
ram:000918ce  mov r29,r6
ram:000918d0  mov 0x0,r7
ram:000918d2  jarl 0x0008f6b8,lp
ram:000918d6  cmp r0,r10
ram:000918d8  be 0x0009193c
ram:000918da  ld.w 0x0[r28],r10
ram:000918de  addi 0x18,r10,r10
ram:000918e2  ld.h 0x0[r10],r16
ram:000918e6  mov r16,r17
ram:000918e8  add r28,r17
ram:000918ea  mov r17,r6
ram:000918ec  ld.w 0x4[r10],r15
ram:000918f0  mov 0x918f8,lp
ram:000918f6  jmp [r15]
ram:000918f8  mov r29,r6
ram:000918fa  mov r28,r7
ram:000918fc  mov 0x0,r8
ram:000918fe  jarl 0x0008e4e4,lp
ram:00091902  cmp r0,r10
ram:00091904  be 0x00091922
ram:00091906  movea 0x2304,r29,r6
ram:0009190a  jarl 0x0003858c,lp
ram:0009190e  movea 0x2304,r29,r6
ram:00091912  movea 0x7d0,r0,r7
ram:00091916  mov 0x0,r8
ram:00091918  jarl 0x0003852e,lp
ram:0009191c  st.w r28,0x22fc[r29]
ram:00091920  br 0x0009193c
ram:00091922  LAB_ram_00091922: ld.w 0x5c[r29],r6
ram:00091926  jarl 0x0002e12e,lp
ram:0009192a  mov r10,r6
ram:0009192c  mov 0x1,r7
ram:0009192e  jarl 0x0002e1c2,lp
ram:00091932  mov 0xd4cac,r6
ram:00091938  jarl 0x0002e21e,lp
ram:0009193c  LAB_ram_0009193c: ld.w 0x8[sp],lp
ram:00091940  ld.w 0x0[sp],r29
ram:00091944  ld.w 0x4[sp],r28
ram:00091948  add 0xc,sp
ram:0009194a  jmp [lp]
*/
