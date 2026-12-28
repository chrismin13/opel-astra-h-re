// CMainMenu_PageBuffer @ ram:0004d6fa  (60 bytes)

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
ram:0004d6fa  zxb r7
ram:0004d6fc  mov -0x1,r17
ram:0004d6fe  st.b r17,0x133b[r6]
ram:0004d702  mov 0x0,r10
ram:0004d704  LAB_ram_0004d704: mov 0x1,r14
ram:0004d706  shl r10,r14
ram:0004d70a  and r7,r14
ram:0004d70c  zxb r14
ram:0004d70e  cmp r0,r14
ram:0004d710  be 0x0004d718
ram:0004d712  st.b r10,0x133b[r6]
ram:0004d716  br 0x0004d720
ram:0004d718  LAB_ram_0004d718: add 0x1,r10
ram:0004d71a  zxb r10
ram:0004d71c  cmp 0x6,r10
ram:0004d71e  bc 0x0004d704
ram:0004d720  LAB_ram_0004d720: ld.b 0x133b[r6],r11
ram:0004d724  mov 0x0,r10
ram:0004d726  cmp r0,r11
ram:0004d728  blt 0x0004d734
ram:0004d72a  mulhi 0x190,r11,r10
ram:0004d72e  movea 0x844,r6,r14
ram:0004d732  add r14,r10
ram:0004d734  LAB_ram_0004d734: jmp [lp]
*/
