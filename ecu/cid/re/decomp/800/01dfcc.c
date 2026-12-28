// diag_send_response @ ram:0001dfcc  (116 bytes)

/* Hands the prepared response to the ISO-TP layer */

void diag_send_response(void)

{
  if (DAT_ram_01083944 == 0) {
    if (DAT_ram_0108398b != '\0') {
      DAT_ram_01083924 = '\0';
      diag_tp_send_ms(&DAT_ram_01100514,&DAT_ram_0108397c);
      DAT_ram_01083944 = 1;
    }
  }
  else if (DAT_ram_01083944 == 1) {
    if (DAT_ram_01083924 != '\0') {
      DAT_ram_0108398b = '\0';
      DAT_ram_01083944 = 0;
    }
  }
  else {
    DAT_ram_01083944 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0001dfcc  add -0x4,sp
ram:0001dfce  st.w lp,0x0[sp]
ram:0001dfd2  movhi 0x108,r0,r10
ram:0001dfd6  ld.w 0x3944[r10],r10
ram:0001dfda  cmp 0x1,r10
ram:0001dfdc  bc 0x0001dfe2
ram:0001dfde  be 0x0001e012
ram:0001dfe0  br 0x0001e030
ram:0001dfe2  LAB_ram_0001dfe2: movhi 0x108,r0,r17
ram:0001dfe6  ld.bu 0x398b[r17],r17
ram:0001dfea  cmp r0,r17
ram:0001dfec  be 0x0001e038
ram:0001dfee  movhi 0x108,r0,r1
ram:0001dff2  st.b r0,0x3924[r1]
ram:0001dff6  mov 0x1100514,r6
ram:0001dffc  mov 0x108397c,r7
ram:0001e002  jarl 0x0004077a,lp
ram:0001e006  mov 0x1,r16
ram:0001e008  movhi 0x108,r0,r1
ram:0001e00c  st.w r16,0x3944[r1]
ram:0001e010  br 0x0001e038
ram:0001e012  LAB_ram_0001e012: movhi 0x108,r0,r15
ram:0001e016  ld.bu 0x3924[r15],r15
ram:0001e01a  cmp r0,r15
ram:0001e01c  be 0x0001e038
ram:0001e01e  movhi 0x108,r0,r1
ram:0001e022  st.b r0,0x398b[r1]
ram:0001e026  movhi 0x108,r0,r1
ram:0001e02a  st.w r0,0x3944[r1]
ram:0001e02e  br 0x0001e038
ram:0001e030  LAB_ram_0001e030: movhi 0x108,r0,r1
ram:0001e034  st.w r0,0x3944[r1]
ram:0001e038  LAB_ram_0001e038: ld.w 0x0[sp],lp
ram:0001e03c  add 0x4,sp
ram:0001e03e  jmp [lp]
*/
