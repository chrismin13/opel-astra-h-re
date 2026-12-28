// FUN_ram_0004fc4c @ ram:0004fc4c  (60 bytes)

int FUN_ram_0004fc4c(int param_1,uint param_2)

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
ram:0004fc4c  zxb r7
ram:0004fc4e  mov -0x1,r17
ram:0004fc50  st.b r17,0x133b[r6]
ram:0004fc54  mov 0x0,r10
ram:0004fc56  LAB_ram_0004fc56: mov 0x1,r14
ram:0004fc58  shl r10,r14
ram:0004fc5c  and r7,r14
ram:0004fc5e  zxb r14
ram:0004fc60  cmp r0,r14
ram:0004fc62  be 0x0004fc6a
ram:0004fc64  st.b r10,0x133b[r6]
ram:0004fc68  br 0x0004fc72
ram:0004fc6a  LAB_ram_0004fc6a: add 0x1,r10
ram:0004fc6c  zxb r10
ram:0004fc6e  cmp 0x6,r10
ram:0004fc70  bc 0x0004fc56
ram:0004fc72  LAB_ram_0004fc72: ld.b 0x133b[r6],r11
ram:0004fc76  mov 0x0,r10
ram:0004fc78  cmp r0,r11
ram:0004fc7a  blt 0x0004fc86
ram:0004fc7c  mulhi 0x190,r11,r10
ram:0004fc80  movea 0x844,r6,r14
ram:0004fc84  add r14,r10
ram:0004fc86  LAB_ram_0004fc86: jmp [lp]
*/
