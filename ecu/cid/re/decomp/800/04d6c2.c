// CMainMenu_AssignPages @ ram:0004d6c2  (56 bytes)

/* page message for several menu items at once (bit mask) */

void CMainMenu_AssignPages(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((1 << (uVar1 & 0x1f) & param_2 & 0xff) != 0) {
      if (param_3 == '\0') {
        *(undefined1 *)(uVar1 + param_1 + 0x1334) = *(undefined1 *)(param_1 + 0x133b);
      }
      *(undefined1 *)(uVar1 + param_1 + 0x133c) = 1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 6);
  return;
}


/* ---- disassembly ----
ram:0004d6c2  zxb r7
ram:0004d6c4  zxb r8
ram:0004d6c6  mov 0x0,r9
ram:0004d6c8  LAB_ram_0004d6c8: mov 0x1,r15
ram:0004d6ca  shl r9,r15
ram:0004d6ce  and r7,r15
ram:0004d6d0  zxb r15
ram:0004d6d2  cmp r0,r15
ram:0004d6d4  be 0x0004d6f0
ram:0004d6d6  cmp r0,r8
ram:0004d6d8  bne 0x0004d6e6
ram:0004d6da  ld.b 0x133b[r6],r15
ram:0004d6de  mov r9,r17
ram:0004d6e0  add r6,r17
ram:0004d6e2  st.b r15,0x1334[r17]
ram:0004d6e6  LAB_ram_0004d6e6: mov r9,r14
ram:0004d6e8  add r6,r14
ram:0004d6ea  mov 0x1,r12
ram:0004d6ec  st.b r12,0x133c[r14]
ram:0004d6f0  LAB_ram_0004d6f0: add 0x1,r9
ram:0004d6f2  zxb r9
ram:0004d6f4  cmp 0x6,r9
ram:0004d6f6  bc 0x0004d6c8
ram:0004d6f8  jmp [lp]
*/
