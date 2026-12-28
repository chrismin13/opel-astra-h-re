// CMainMenu_AssignPages @ ram:0004d7cc  (56 bytes)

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
ram:0004d7cc  zxb r7
ram:0004d7ce  zxb r8
ram:0004d7d0  mov 0x0,r9
ram:0004d7d2  LAB_ram_0004d7d2: mov 0x1,r15
ram:0004d7d4  shl r9,r15
ram:0004d7d8  and r7,r15
ram:0004d7da  zxb r15
ram:0004d7dc  cmp r0,r15
ram:0004d7de  be 0x0004d7fa
ram:0004d7e0  cmp r0,r8
ram:0004d7e2  bne 0x0004d7f0
ram:0004d7e4  ld.b 0x133b[r6],r15
ram:0004d7e8  mov r9,r17
ram:0004d7ea  add r6,r17
ram:0004d7ec  st.b r15,0x1334[r17]
ram:0004d7f0  LAB_ram_0004d7f0: mov r9,r14
ram:0004d7f2  add r6,r14
ram:0004d7f4  mov 0x1,r12
ram:0004d7f6  st.b r12,0x133c[r14]
ram:0004d7fa  LAB_ram_0004d7fa: add 0x1,r9
ram:0004d7fc  zxb r9
ram:0004d7fe  cmp 0x6,r9
ram:0004d800  bc 0x0004d7d2
ram:0004d802  jmp [lp]
*/
