// theft_021af0 @ ram:00021b98  (108 bytes)

/* Theft protection, not analysed */

void theft_021af0(byte param_1)

{
  int iVar1;
  
  DAT_ram_01083c84 = 0x46;
  DAT_ram_01083c85 = param_1;
  iVar1 = comm_state_allows(1);
  if (iVar1 != 0) {
    log_begin_module(DAT_ram_01080010,0x40);
    log_printf("TP frame queued (mode=%02x)\n",DAT_ram_01083c85 & 0xf);
    can_transmit(0x10);
  }
  return;
}


/* ---- disassembly ----
ram:00021b98  add -0x4,sp
ram:00021b9a  st.w lp,0x0[sp]
ram:00021b9e  mov r6,r10
ram:00021ba0  zxb r10
ram:00021ba2  movea 0x46,r0,r17
ram:00021ba6  movhi 0x108,r0,r1
ram:00021baa  st.b r17,0x3c84[r1]
ram:00021bae  mov 0x1083c84,r15
ram:00021bb4  addi 0x1,r15,r16
ram:00021bb8  st.b r10,0x0[r16]
ram:00021bbc  mov 0x1,r6
ram:00021bbe  jarl 0x00023d80,lp
ram:00021bc2  cmp r0,r10
ram:00021bc4  be 0x00021bfc
ram:00021bc6  movhi 0x108,r0,r6
ram:00021bca  ld.w 0x10[r6],r6
ram:00021bce  movea 0x40,r0,r7
ram:00021bd2  jarl 0x0002e1d4,lp
ram:00021bd6  mov 0x1083c84,r13
ram:00021bdc  addi 0x1,r13,r14
ram:00021be0  ld.bu 0x0[r14],r12
ram:00021be4  andi 0xf,r12,r11
ram:00021be8  mov r11,r7
ram:00021bea  mov 0xbd361,r6
ram:00021bf0  jarl 0x0002e230,lp
ram:00021bf4  movea 0x10,r0,r6
ram:00021bf8  jarl 0x0000b08e,lp
ram:00021bfc  LAB_ram_00021bfc: ld.w 0x0[sp],lp
ram:00021c00  add 0x4,sp
ram:00021c02  jmp [lp]
*/
