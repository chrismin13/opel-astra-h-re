// FUN_ram_0001df24 @ ram:0001df24  (116 bytes)

void FUN_ram_0001df24(void)

{
  if (DAT_ram_0100315c == 0) {
    if (DAT_ram_010031a3 != '\0') {
      DAT_ram_0100313c = '\0';
      FUN_ram_00040f34(&DAT_ram_01071c2c,&DAT_ram_01003194);
      DAT_ram_0100315c = 1;
    }
  }
  else if (DAT_ram_0100315c == 1) {
    if (DAT_ram_0100313c != '\0') {
      DAT_ram_010031a3 = '\0';
      DAT_ram_0100315c = 0;
    }
  }
  else {
    DAT_ram_0100315c = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0001df24  add -0x4,sp
ram:0001df26  st.w lp,0x0[sp]
ram:0001df2a  movhi 0x100,r0,r10
ram:0001df2e  ld.w 0x315c[r10],r10
ram:0001df32  cmp 0x1,r10
ram:0001df34  bc 0x0001df3a
ram:0001df36  be 0x0001df6a
ram:0001df38  br 0x0001df88
ram:0001df3a  LAB_ram_0001df3a: movhi 0x100,r0,r17
ram:0001df3e  ld.bu 0x31a3[r17],r17
ram:0001df42  cmp r0,r17
ram:0001df44  be 0x0001df90
ram:0001df46  movhi 0x100,r0,r1
ram:0001df4a  st.b r0,0x313c[r1]
ram:0001df4e  mov 0x1071c2c,r6
ram:0001df54  mov 0x1003194,r7
ram:0001df5a  jarl 0x00040f34,lp
ram:0001df5e  mov 0x1,r16
ram:0001df60  movhi 0x100,r0,r1
ram:0001df64  st.w r16,0x315c[r1]
ram:0001df68  br 0x0001df90
ram:0001df6a  LAB_ram_0001df6a: movhi 0x100,r0,r15
ram:0001df6e  ld.bu 0x313c[r15],r15
ram:0001df72  cmp r0,r15
ram:0001df74  be 0x0001df90
ram:0001df76  movhi 0x100,r0,r1
ram:0001df7a  st.b r0,0x31a3[r1]
ram:0001df7e  movhi 0x100,r0,r1
ram:0001df82  st.w r0,0x315c[r1]
ram:0001df86  br 0x0001df90
ram:0001df88  LAB_ram_0001df88: movhi 0x100,r0,r1
ram:0001df8c  st.w r0,0x315c[r1]
ram:0001df90  LAB_ram_0001df90: ld.w 0x0[sp],lp
ram:0001df94  add 0x4,sp
ram:0001df96  jmp [lp]
*/
