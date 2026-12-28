// Gateway_OnCanIndication @ ram:0009d8aa  (122 bytes)

/* Message 0xBF */

void Gateway_OnCanIndication(int param_1,int param_2)

{
  if (param_1 == 0xbf) {
    if (*(int *)(&DAT_ram_010c19e8 + *(short *)(param_2 + 0xc) * 0xc) == 0) {
      log_begin_module(DAT_ram_010c19dc,1);
      log_printf("Indication function not set. RxMsgNr = %d",*(undefined1 *)(param_2 + 0xc));
    }
    else {
      (**(code **)(&DAT_ram_010c19e8 + *(short *)(param_2 + 0xc) * 0xc))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009d8aa  add -0x8,sp
ram:0009d8ac  st.w lp,0x4[sp]
ram:0009d8b0  st.w r29,0x0[sp]
ram:0009d8b4  mov r6,r10
ram:0009d8b6  movea 0xbf,r0,r18
ram:0009d8ba  cmp r18,r10
ram:0009d8bc  bne 0x0009d918
ram:0009d8be  mov r7,r29
ram:0009d8c0  ld.h 0xc[r29],r17
ram:0009d8c4  mulhi 0xc,r17,r16
ram:0009d8c8  mov 0x10c19e0,r14
ram:0009d8ce  mov r16,r15
ram:0009d8d0  add r14,r15
ram:0009d8d2  ld.w 0x8[r15],r13
ram:0009d8d6  cmp r0,r13
ram:0009d8d8  be 0x0009d8f8
ram:0009d8da  ld.h 0xc[r29],r10
ram:0009d8de  mulhi 0xc,r10,r10
ram:0009d8e2  mov 0x10c19e0,r11
ram:0009d8e8  add r11,r10
ram:0009d8ea  ld.w 0x8[r10],r29
ram:0009d8ee  mov 0x9d8f6,lp
ram:0009d8f4  jmp [r29]
ram:0009d8f6  br 0x0009d918
ram:0009d8f8  LAB_ram_0009d8f8: movhi 0x10c,r0,r6
ram:0009d8fc  ld.w 0x19dc[r6],r6
ram:0009d900  mov 0x1,r7
ram:0009d902  jarl 0x0002e1c2,lp
ram:0009d906  ld.bu 0xc[r29],r12
ram:0009d90a  mov r12,r11
ram:0009d90c  mov r11,r7
ram:0009d90e  mov 0xd607a,r6
ram:0009d914  jarl 0x0002e21e,lp
ram:0009d918  LAB_ram_0009d918: ld.w 0x4[sp],lp
ram:0009d91c  ld.w 0x0[sp],r29
ram:0009d920  add 0x8,sp
ram:0009d922  jmp [lp]
*/
