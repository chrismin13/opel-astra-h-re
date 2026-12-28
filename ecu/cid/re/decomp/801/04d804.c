// CMainMenu_PageBuffer @ ram:0004d804  (60 bytes)

/* first item number in the mask selects the buffer */

int CMainMenu_PageBuffer(int param_1,uint param_2)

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
ram:0004d804  zxb r7
ram:0004d806  mov -0x1,r17
ram:0004d808  st.b r17,0x133b[r6]
ram:0004d80c  mov 0x0,r10
ram:0004d80e  LAB_ram_0004d80e: mov 0x1,r14
ram:0004d810  shl r10,r14
ram:0004d814  and r7,r14
ram:0004d816  zxb r14
ram:0004d818  cmp r0,r14
ram:0004d81a  be 0x0004d822
ram:0004d81c  st.b r10,0x133b[r6]
ram:0004d820  br 0x0004d82a
ram:0004d822  LAB_ram_0004d822: add 0x1,r10
ram:0004d824  zxb r10
ram:0004d826  cmp 0x6,r10
ram:0004d828  bc 0x0004d80e
ram:0004d82a  LAB_ram_0004d82a: ld.b 0x133b[r6],r11
ram:0004d82e  mov 0x0,r10
ram:0004d830  cmp r0,r11
ram:0004d832  blt 0x0004d83e
ram:0004d834  mulhi 0x190,r11,r10
ram:0004d838  movea 0x844,r6,r14
ram:0004d83c  add r14,r10
ram:0004d83e  LAB_ram_0004d83e: jmp [lp]
*/
