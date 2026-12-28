// FUN_ram_00018814 @ ram:00018814  (106 bytes)

void FUN_ram_00018814(void)

{
  FUN_ram_0000a558();
  DAT_ram_0104634d = DAT_ram_0104634d | 4;
  DAT_ram_01045948 = DAT_ram_01045948 & 0xfe | 1;
  DAT_ram_01045949 = 0;
  DAT_ram_0104594a = DAT_ram_0104594a & 0xf;
  FUN_ram_0000a526();
  FUN_ram_00025e2a();
  return;
}


/* ---- disassembly ----
ram:00018814  add -0x4,sp
ram:00018816  st.w lp,0x0[sp]
ram:0001881a  jarl 0x0000a558,lp
ram:0001881e  mov 0x104633b,r16
ram:00018824  addi 0x12,r16,r17
ram:00018828  mov r17,r15
ram:0001882a  set1 0x2,0x0[r15]
ram:0001882e  mov 0x1045948,r14
ram:00018834  ld.bu 0x0[r14],r13
ram:00018838  andi 0xfe,r13,r13
ram:0001883c  st.b r13,0x0[r14]
ram:00018840  mov 0x1045948,r12
ram:00018846  set1 0x0,0x0[r12]
ram:0001884a  mov 0x1045948,r10
ram:00018850  addi 0x1,r10,r11
ram:00018854  st.b r0,0x0[r11]
ram:00018858  mov 0x1045948,r16
ram:0001885e  addi 0x2,r16,r17
ram:00018862  ld.bu 0x0[r17],r15
ram:00018866  andi 0xf,r15,r15
ram:0001886a  st.b r15,0x0[r17]
ram:0001886e  jarl 0x0000a526,lp
ram:00018872  jarl 0x00025e2a,lp
ram:00018876  ld.w 0x0[sp],lp
ram:0001887a  add 0x4,sp
ram:0001887c  jmp [lp]
*/
