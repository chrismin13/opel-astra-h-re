// diag2_did_77_checksums @ ram:0004190c  (98 bytes)

/* Same as 040502 */

undefined4
diag2_did_77_checksums(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000085c0;
    param_2[1] = DAT_ram_000085c1;
    param_2[2] = DAT_ram_000085c2;
    param_2[3] = DAT_ram_000085c3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004190c  zxb r9
ram:0004190e  mov r9,r17
ram:00041910  cmp r0,r17
ram:00041912  be 0x0004191a
ram:00041914  movea 0x31,r0,r11
ram:00041918  br 0x0004196a
ram:0004191a  LAB_ram_0004191a: movhi 0x1,r0,r16
ram:0004191e  ld.bu -0x7a40[r16],r16
ram:00041922  st.b r16,0x0[r7]
ram:00041926  addi 0x1,r7,r15
ram:0004192a  mov 0x85c0,r13
ram:00041930  addi 0x1,r13,r14
ram:00041934  ld.bu 0x0[r14],r12
ram:00041938  st.b r12,0x0[r15]
ram:0004193c  addi 0x2,r7,r11
ram:00041940  mov 0x85c0,r17
ram:00041946  addi 0x2,r17,r10
ram:0004194a  ld.bu 0x0[r10],r16
ram:0004194e  st.b r16,0x0[r11]
ram:00041952  addi 0x3,r7,r15
ram:00041956  mov 0x85c0,r13
ram:0004195c  addi 0x3,r13,r14
ram:00041960  ld.bu 0x0[r14],r12
ram:00041964  st.b r12,0x0[r15]
ram:00041968  mov 0x0,r11
ram:0004196a  LAB_ram_0004196a: mov r11,r10
ram:0004196c  jmp [lp]
*/
