// diag_rx_single_ms @ ram:0004075a  (156 bytes)

/* Single-frame request on MS-CAN (0x246) */

undefined4 diag_rx_single_ms(int param_1)

{
  if ((((DAT_ram_010d48d8 & 0x40) == 0) && (DAT_ram_01080277 == '\0')) &&
     (*(byte *)(*(int *)(param_1 + 8) + 1) < 7)) {
    DAT_ram_01080273 = **(undefined1 **)(param_1 + 8);
    DAT_ram_01080270 = (ushort)*(byte *)(*(int *)(param_1 + 8) + 1);
    memcpy(&DAT_ram_01089181,*(int *)(param_1 + 8) + 2,*(undefined1 *)(*(int *)(param_1 + 8) + 1));
    DAT_ram_01080277 = '\x01';
    diag_tp_received(&DAT_ram_01080268,0);
  }
  return 0;
}


/* ---- disassembly ----
ram:0004075a  add -0x4,sp
ram:0004075c  st.w lp,0x0[sp]
ram:00040760  mov r6,r9
ram:00040762  movhi 0x10d,r0,r1
ram:00040766  tst1 0x6,0x48d8[r1]
ram:0004076a  be 0x00040770
ram:0004076c  mov 0x0,r11
ram:0004076e  br 0x000407ec
ram:00040770  LAB_ram_00040770: movhi 0x108,r0,r17
ram:00040774  ld.bu 0x277[r17],r17
ram:00040778  cmp r0,r17
ram:0004077a  be 0x00040780
ram:0004077c  mov 0x0,r11
ram:0004077e  br 0x000407ec
ram:00040780  LAB_ram_00040780: ld.w 0x8[r9],r16
ram:00040784  add 0x1,r16
ram:00040786  ld.bu 0x0[r16],r15
ram:0004078a  cmp 0x6,r15
ram:0004078c  bnh 0x00040792
ram:0004078e  mov 0x0,r11
ram:00040790  br 0x000407ec
ram:00040792  LAB_ram_00040792: ld.w 0x8[r9],r14
ram:00040796  ld.bu 0x0[r14],r13
ram:0004079a  movhi 0x108,r0,r1
ram:0004079e  st.b r13,0x273[r1]
ram:000407a2  ld.w 0x8[r9],r12
ram:000407a6  add 0x1,r12
ram:000407a8  ld.bu 0x0[r12],r11
ram:000407ac  movhi 0x108,r0,r1
ram:000407b0  st.h r11,0x270[r1]
ram:000407b4  mov 0x1089181,r6
ram:000407ba  ld.w 0x8[r9],r17
ram:000407be  addi 0x2,r17,r10
ram:000407c2  mov r10,r7
ram:000407c4  ld.w 0x8[r9],r16
ram:000407c8  add 0x1,r16
ram:000407ca  ld.bu 0x0[r16],r15
ram:000407ce  mov r15,r8
ram:000407d0  jarl 0x000aacf8,lp
ram:000407d4  mov 0x1,r14
ram:000407d6  movhi 0x108,r0,r1
ram:000407da  st.b r14,0x277[r1]
ram:000407de  mov 0x1080268,r6
ram:000407e4  mov 0x0,r7
ram:000407e6  jarl 0x0001b55a,lp
ram:000407ea  mov 0x0,r11
ram:000407ec  LAB_ram_000407ec: mov r11,r10
ram:000407ee  ld.w 0x0[sp],lp
ram:000407f2  add 0x4,sp
ram:000407f4  jmp [lp]
*/
