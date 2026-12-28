// FUN_ram_0006bcfc @ ram:0006bcfc  (78 bytes)

void FUN_ram_0006bcfc(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_01029d8a == '\0') {
    if (param_1 == 1) {
      uVar1 = 0x9f;
    }
    else {
      uVar1 = 0xa0;
    }
    FUN_ram_0003a638(uVar1,0,0);
  }
  else if (param_1 == 1) {
    DAT_ram_01029d89 = 1;
  }
  else {
    DAT_ram_01029d88 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0006bcfc  add -0x4,sp
ram:0006bcfe  st.w lp,0x0[sp]
ram:0006bd02  movhi 0x103,r0,r17
ram:0006bd06  ld.bu -0x6276[r17],r17
ram:0006bd0a  cmp r0,r17
ram:0006bd0c  be 0x0006bd2a
ram:0006bd0e  cmp 0x1,r6
ram:0006bd10  bne 0x0006bd1e
ram:0006bd12  mov 0x1,r16
ram:0006bd14  movhi 0x103,r0,r1
ram:0006bd18  st.b r16,-0x6277[r1]
ram:0006bd1c  br 0x0006bd42
ram:0006bd1e  LAB_ram_0006bd1e: mov 0x1,r15
ram:0006bd20  movhi 0x103,r0,r1
ram:0006bd24  st.b r15,-0x6278[r1]
ram:0006bd28  br 0x0006bd42
ram:0006bd2a  LAB_ram_0006bd2a: cmp 0x1,r6
ram:0006bd2c  bne 0x0006bd34
ram:0006bd2e  movea 0x9f,r0,r10
ram:0006bd32  br 0x0006bd38
ram:0006bd34  LAB_ram_0006bd34: movea 0xa0,r0,r10
ram:0006bd38  LAB_ram_0006bd38: mov r10,r6
ram:0006bd3a  mov 0x0,r7
ram:0006bd3c  mov 0x0,r8
ram:0006bd3e  jarl 0x0003a638,lp
ram:0006bd42  LAB_ram_0006bd42: ld.w 0x0[sp],lp
ram:0006bd46  add 0x4,sp
ram:0006bd48  jmp [lp]
*/
