// FUN_ram_0004fc6e @ ram:0004fc6e  (60 bytes)

int FUN_ram_0004fc6e(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x133b) = 0xff;
  uVar1 = 0;
  do {
    if ((1 << (uVar1 & 0x1f) & param_2 & 0xff) != 0) {
      *(char *)(param_1 + 0x133b) = (char)uVar1;
      break;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 6);
  iVar2 = 0;
  if (-1 < *(char *)(param_1 + 0x133b)) {
    iVar2 = *(char *)(param_1 + 0x133b) * 400 + param_1 + 0x844;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:0004fc6e  zxb r7
ram:0004fc70  mov -0x1,r17
ram:0004fc72  st.b r17,0x133b[r6]
ram:0004fc76  mov 0x0,r10
ram:0004fc78  LAB_ram_0004fc78: mov 0x1,r14
ram:0004fc7a  shl r10,r14
ram:0004fc7e  and r7,r14
ram:0004fc80  zxb r14
ram:0004fc82  cmp r0,r14
ram:0004fc84  be 0x0004fc8c
ram:0004fc86  st.b r10,0x133b[r6]
ram:0004fc8a  br 0x0004fc94
ram:0004fc8c  LAB_ram_0004fc8c: add 0x1,r10
ram:0004fc8e  zxb r10
ram:0004fc90  cmp 0x6,r10
ram:0004fc92  bc 0x0004fc78
ram:0004fc94  LAB_ram_0004fc94: ld.b 0x133b[r6],r11
ram:0004fc98  mov 0x0,r10
ram:0004fc9a  cmp r0,r11
ram:0004fc9c  blt 0x0004fca8
ram:0004fc9e  mulhi 0x190,r11,r10
ram:0004fca2  movea 0x844,r6,r14
ram:0004fca6  add r14,r10
ram:0004fca8  LAB_ram_0004fca8: jmp [lp]
*/
