// FUN_ram_0004fc36 @ ram:0004fc36  (56 bytes)

void FUN_ram_0004fc36(int param_1,uint param_2,char param_3)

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
ram:0004fc36  zxb r7
ram:0004fc38  zxb r8
ram:0004fc3a  mov 0x0,r9
ram:0004fc3c  LAB_ram_0004fc3c: mov 0x1,r15
ram:0004fc3e  shl r9,r15
ram:0004fc42  and r7,r15
ram:0004fc44  zxb r15
ram:0004fc46  cmp r0,r15
ram:0004fc48  be 0x0004fc64
ram:0004fc4a  cmp r0,r8
ram:0004fc4c  bne 0x0004fc5a
ram:0004fc4e  ld.b 0x133b[r6],r15
ram:0004fc52  mov r9,r17
ram:0004fc54  add r6,r17
ram:0004fc56  st.b r15,0x1334[r17]
ram:0004fc5a  LAB_ram_0004fc5a: mov r9,r14
ram:0004fc5c  add r6,r14
ram:0004fc5e  mov 0x1,r12
ram:0004fc60  st.b r12,0x133c[r14]
ram:0004fc64  LAB_ram_0004fc64: add 0x1,r9
ram:0004fc66  zxb r9
ram:0004fc68  cmp 0x6,r9
ram:0004fc6a  bc 0x0004fc3c
ram:0004fc6c  jmp [lp]
*/
