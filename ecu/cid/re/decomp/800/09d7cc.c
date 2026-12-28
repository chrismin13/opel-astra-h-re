// Gateway_Task @ ram:0009d7cc  (150 bytes)

/* Waits for event 0x100, runs the handler of every new LS frame */

void Gateway_Task(void)

{
  int iVar1;
  uint uVar2;
  
  Gateway_Init();
  do {
    do {
      iVar1 = task_wait_flags(0x100,0);
    } while (iVar1 != 0);
    os_flag_clear(0x100);
    uVar2 = 0;
    do {
      iVar1 = Gateway_TakeMark(uVar2);
      if (iVar1 != 0) {
        if (*(int *)(&DAT_ram_010c19e4 + (short)uVar2 * 0xc) == 0) {
          log_begin_module(DAT_ram_010c19dc,1);
          log_printf("Handler function not set. RxMsgNr = %d",uVar2 & 0xff);
        }
        else {
          (**(code **)(&DAT_ram_010c19e4 + (short)uVar2 * 0xc))();
        }
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 0x11);
  } while( true );
}


/* ---- disassembly ----
ram:0009d7cc  add -0xc,sp
ram:0009d7ce  st.w lp,0x8[sp]
ram:0009d7d2  st.w r28,0x4[sp]
ram:0009d7d6  st.w r29,0x0[sp]
ram:0009d7da  jarl 0x0009d924,lp
ram:0009d7de  LAB_ram_0009d7de: movea 0x100,r0,r6
ram:0009d7e2  mov 0x0,r7
ram:0009d7e4  jarl 0x0003a79c,lp
ram:0009d7e8  cmp r0,r10
ram:0009d7ea  bne 0x0009d7de
ram:0009d7ec  movea 0x100,r0,r6
ram:0009d7f0  jarl 0x000094b2,lp
ram:0009d7f4  mov 0x0,r29
ram:0009d7f6  LAB_ram_0009d7f6: mov r29,r6
ram:0009d7f8  jarl 0x0009d972,lp
ram:0009d7fc  cmp r0,r10
ram:0009d7fe  be 0x0009d858
ram:0009d800  mov r29,r17
ram:0009d802  sxh r17
ram:0009d804  mulhi 0xc,r17,r16
ram:0009d808  mov 0x10c19e0,r14
ram:0009d80e  mov r16,r15
ram:0009d810  add r14,r15
ram:0009d812  ld.w 0x4[r15],r13
ram:0009d816  cmp r0,r13
ram:0009d818  be 0x0009d838
ram:0009d81a  mov r29,r10
ram:0009d81c  sxh r10
ram:0009d81e  mulhi 0xc,r10,r10
ram:0009d822  mov 0x10c19e0,r11
ram:0009d828  add r11,r10
ram:0009d82a  ld.w 0x4[r10],r28
ram:0009d82e  mov 0x9d836,lp
ram:0009d834  jmp [r28]
ram:0009d836  br 0x0009d858
ram:0009d838  LAB_ram_0009d838: movhi 0x10c,r0,r6
ram:0009d83c  ld.w 0x19dc[r6],r6
ram:0009d840  mov 0x1,r7
ram:0009d842  jarl 0x0002e1c2,lp
ram:0009d846  mov r29,r12
ram:0009d848  zxb r12
ram:0009d84a  mov r12,r11
ram:0009d84c  mov r11,r7
ram:0009d84e  mov 0xd6052,r6
ram:0009d854  jarl 0x0002e21e,lp
ram:0009d858  LAB_ram_0009d858: add 0x1,r29
ram:0009d85a  addi -0x11,r29,r0
ram:0009d85e  blt 0x0009d7f6
ram:0009d860  br 0x0009d7de
*/
