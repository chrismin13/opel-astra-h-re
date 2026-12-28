// FUN_ram_0004fc14 @ ram:0004fc14  (56 bytes)

void FUN_ram_0004fc14(int param_1,uint param_2,char param_3)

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
ram:0004fc14  zxb r7
ram:0004fc16  zxb r8
ram:0004fc18  mov 0x0,r9
ram:0004fc1a  LAB_ram_0004fc1a: mov 0x1,r15
ram:0004fc1c  shl r9,r15
ram:0004fc20  and r7,r15
ram:0004fc22  zxb r15
ram:0004fc24  cmp r0,r15
ram:0004fc26  be 0x0004fc42
ram:0004fc28  cmp r0,r8
ram:0004fc2a  bne 0x0004fc38
ram:0004fc2c  ld.b 0x133b[r6],r15
ram:0004fc30  mov r9,r17
ram:0004fc32  add r6,r17
ram:0004fc34  st.b r15,0x1334[r17]
ram:0004fc38  LAB_ram_0004fc38: mov r9,r14
ram:0004fc3a  add r6,r14
ram:0004fc3c  mov 0x1,r12
ram:0004fc3e  st.b r12,0x133c[r14]
ram:0004fc42  LAB_ram_0004fc42: add 0x1,r9
ram:0004fc44  zxb r9
ram:0004fc46  cmp 0x6,r9
ram:0004fc48  bc 0x0004fc1a
ram:0004fc4a  jmp [lp]
*/
