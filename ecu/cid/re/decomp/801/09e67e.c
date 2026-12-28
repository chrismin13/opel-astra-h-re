// Gateway_Task @ ram:0009e67e  (150 bytes)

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
        if (*(int *)(&DAT_ram_010c230c + (short)uVar2 * 0xc) == 0) {
          log_begin_module(DAT_ram_010c2304,1);
          log_printf("Handler function not set. RxMsgNr = %d",uVar2 & 0xff);
        }
        else {
          (**(code **)(&DAT_ram_010c230c + (short)uVar2 * 0xc))();
        }
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 0x11);
  } while( true );
}


/* ---- disassembly ----
ram:0009e67e  add -0xc,sp
ram:0009e680  st.w lp,0x8[sp]
ram:0009e684  st.w r28,0x4[sp]
ram:0009e688  st.w r29,0x0[sp]
ram:0009e68c  jarl 0x0009e7d6,lp
ram:0009e690  LAB_ram_0009e690: movea 0x100,r0,r6
ram:0009e694  mov 0x0,r7
ram:0009e696  jarl 0x0003a7ba,lp
ram:0009e69a  cmp r0,r10
ram:0009e69c  bne 0x0009e690
ram:0009e69e  movea 0x100,r0,r6
ram:0009e6a2  jarl 0x000094b2,lp
ram:0009e6a6  mov 0x0,r29
ram:0009e6a8  LAB_ram_0009e6a8: mov r29,r6
ram:0009e6aa  jarl 0x0009e824,lp
ram:0009e6ae  cmp r0,r10
ram:0009e6b0  be 0x0009e70a
ram:0009e6b2  mov r29,r17
ram:0009e6b4  sxh r17
ram:0009e6b6  mulhi 0xc,r17,r16
ram:0009e6ba  mov 0x10c2308,r14
ram:0009e6c0  mov r16,r15
ram:0009e6c2  add r14,r15
ram:0009e6c4  ld.w 0x4[r15],r13
ram:0009e6c8  cmp r0,r13
ram:0009e6ca  be 0x0009e6ea
ram:0009e6cc  mov r29,r10
ram:0009e6ce  sxh r10
ram:0009e6d0  mulhi 0xc,r10,r10
ram:0009e6d4  mov 0x10c2308,r11
ram:0009e6da  add r11,r10
ram:0009e6dc  ld.w 0x4[r10],r28
ram:0009e6e0  mov 0x9e6e8,lp
ram:0009e6e6  jmp [r28]
ram:0009e6e8  br 0x0009e70a
ram:0009e6ea  LAB_ram_0009e6ea: movhi 0x10c,r0,r6
ram:0009e6ee  ld.w 0x2304[r6],r6
ram:0009e6f2  mov 0x1,r7
ram:0009e6f4  jarl 0x0002e1d4,lp
ram:0009e6f8  mov r29,r12
ram:0009e6fa  zxb r12
ram:0009e6fc  mov r12,r11
ram:0009e6fe  mov r11,r7
ram:0009e700  mov 0xd71e2,r6
ram:0009e706  jarl 0x0002e230,lp
ram:0009e70a  LAB_ram_0009e70a: add 0x1,r29
ram:0009e70c  addi -0x11,r29,r0
ram:0009e710  blt 0x0009e6a8
ram:0009e712  br 0x0009e690
*/
