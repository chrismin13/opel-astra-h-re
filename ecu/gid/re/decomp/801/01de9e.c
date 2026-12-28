// FUN_ram_0001de9e @ ram:0001de9e  (134 bytes)

void FUN_ram_0001de9e(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_0001d2a0(0);
  if ((iVar1 != 0) && (DAT_ram_01003166 != -1)) {
    DAT_ram_01003166 = 0x1f9;
  }
  if (DAT_ram_01003166 != -1) {
    if ((DAT_ram_01003166 != -1) && (DAT_ram_01003166 != 0)) {
      DAT_ram_01003166 = DAT_ram_01003166 + -1;
    }
    if (DAT_ram_01003166 == 0) {
      DAT_ram_01003166 = -1;
      FUN_ram_0001dc64();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0001de9e  add -0x4,sp
ram:0001dea0  st.w lp,0x0[sp]
ram:0001dea4  mov 0x0,r6
ram:0001dea6  jarl 0x0001d2a0,lp
ram:0001deaa  cmp r0,r10
ram:0001deac  be 0x0001dec8
ram:0001deae  movhi 0x100,r0,r17
ram:0001deb2  ld.hu 0x3166[r17],r17
ram:0001deb6  xori 0xffff,r17,r0
ram:0001deba  be 0x0001dec8
ram:0001debc  movea 0x1f9,r0,r16
ram:0001dec0  movhi 0x100,r0,r1
ram:0001dec4  st.h r16,0x3166[r1]
ram:0001dec8  LAB_ram_0001dec8: movhi 0x100,r0,r15
ram:0001decc  ld.hu 0x3166[r15],r15
ram:0001ded0  xori 0xffff,r15,r0
ram:0001ded4  be 0x0001df1c
ram:0001ded6  movhi 0x100,r0,r14
ram:0001deda  ld.hu 0x3166[r14],r14
ram:0001dede  xori 0xffff,r14,r0
ram:0001dee2  be 0x0001df00
ram:0001dee4  movhi 0x100,r0,r13
ram:0001dee8  ld.hu 0x3166[r13],r13
ram:0001deec  cmp r0,r13
ram:0001deee  be 0x0001df00
ram:0001def0  mov 0x1003166,r10
ram:0001def6  ld.hu 0x0[r10],r12
ram:0001defa  add -0x1,r12
ram:0001defc  st.h r12,0x0[r10]
ram:0001df00  LAB_ram_0001df00: movhi 0x100,r0,r11
ram:0001df04  ld.hu 0x3166[r11],r11
ram:0001df08  cmp r0,r11
ram:0001df0a  bne 0x0001df1c
ram:0001df0c  ori 0xffff,r0,r10
ram:0001df10  movhi 0x100,r0,r1
ram:0001df14  st.h r10,0x3166[r1]
ram:0001df18  jarl 0x0001dc64,lp
ram:0001df1c  LAB_ram_0001df1c: ld.w 0x0[sp],lp
ram:0001df20  add 0x4,sp
ram:0001df22  jmp [lp]
*/
