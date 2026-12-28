// Gateway_OnCanIndication @ ram:0009e75c  (122 bytes)

/* Message 0xBF */

void Gateway_OnCanIndication(int param_1,int param_2)

{
  if (param_1 == 0xbf) {
    if (*(int *)(&DAT_ram_010c2310 + *(short *)(param_2 + 0xc) * 0xc) == 0) {
      log_begin_module(DAT_ram_010c2304,1);
      log_printf("Indication function not set. RxMsgNr = %d",*(undefined1 *)(param_2 + 0xc));
    }
    else {
      (**(code **)(&DAT_ram_010c2310 + *(short *)(param_2 + 0xc) * 0xc))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009e75c  add -0x8,sp
ram:0009e75e  st.w lp,0x4[sp]
ram:0009e762  st.w r29,0x0[sp]
ram:0009e766  mov r6,r10
ram:0009e768  movea 0xbf,r0,r18
ram:0009e76c  cmp r18,r10
ram:0009e76e  bne 0x0009e7ca
ram:0009e770  mov r7,r29
ram:0009e772  ld.h 0xc[r29],r17
ram:0009e776  mulhi 0xc,r17,r16
ram:0009e77a  mov 0x10c2308,r14
ram:0009e780  mov r16,r15
ram:0009e782  add r14,r15
ram:0009e784  ld.w 0x8[r15],r13
ram:0009e788  cmp r0,r13
ram:0009e78a  be 0x0009e7aa
ram:0009e78c  ld.h 0xc[r29],r10
ram:0009e790  mulhi 0xc,r10,r10
ram:0009e794  mov 0x10c2308,r11
ram:0009e79a  add r11,r10
ram:0009e79c  ld.w 0x8[r10],r29
ram:0009e7a0  mov 0x9e7a8,lp
ram:0009e7a6  jmp [r29]
ram:0009e7a8  br 0x0009e7ca
ram:0009e7aa  LAB_ram_0009e7aa: movhi 0x10c,r0,r6
ram:0009e7ae  ld.w 0x2304[r6],r6
ram:0009e7b2  mov 0x1,r7
ram:0009e7b4  jarl 0x0002e1d4,lp
ram:0009e7b8  ld.bu 0xc[r29],r12
ram:0009e7bc  mov r12,r11
ram:0009e7be  mov r11,r7
ram:0009e7c0  mov 0xd720a,r6
ram:0009e7c6  jarl 0x0002e230,lp
ram:0009e7ca  LAB_ram_0009e7ca: ld.w 0x4[sp],lp
ram:0009e7ce  ld.w 0x0[sp],r29
ram:0009e7d2  add 0x8,sp
ram:0009e7d4  jmp [lp]
*/
