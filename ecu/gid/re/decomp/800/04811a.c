// gid_dimming_set_output @ ram:0004811a  (130 bytes)

/* Dimming PWM output; 8.0.1 adds LED temperature compensation */

void gid_dimming_set_output(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  param_2 = param_2 & 0xffff;
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xdf;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x20;
  uVar1 = FUN_ram_00047de6();
  iVar2 = FUN_ram_0004a216(uVar1);
  if (iVar2 == 0) {
    if (param_2 == 0) {
      FUN_ram_000a50fe(1,0);
    }
    else {
      FUN_ram_000a50fe(1,(uint)*(byte *)(param_1 + 0x18) +
                         (param_2 * *(int *)(param_1 + 0x1c)) / 1000 & 0xffff);
    }
  }
  else {
    FUN_ram_000a50fe(1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0004811a  add -0xc,sp
ram:0004811c  st.w lp,0x8[sp]
ram:00048120  st.w r28,0x4[sp]
ram:00048124  st.w r29,0x0[sp]
ram:00048128  mov r6,r28
ram:0004812a  mov r7,r29
ram:0004812c  zxh r29
ram:0004812e  clr1 0x5,-0xbd2[r0]
ram:00048132  set1 0x5,-0xbf2[r0]
ram:00048136  jarl 0x00047de6,lp
ram:0004813a  mov r10,r6
ram:0004813c  jarl 0x0004a216,lp
ram:00048140  cmp r0,r10
ram:00048142  be 0x00048150
ram:00048144  mov r29,r17
ram:00048146  mov r17,r7
ram:00048148  mov 0x1,r6
ram:0004814a  jarl 0x000a50fe,lp
ram:0004814e  br 0x0004818c
ram:00048150  LAB_ram_00048150: mov r29,r16
ram:00048152  cmp r0,r16
ram:00048154  bne 0x00048160
ram:00048156  mov 0x1,r6
ram:00048158  mov 0x0,r7
ram:0004815a  jarl 0x000a50fe,lp
ram:0004815e  br 0x0004818c
ram:00048160  LAB_ram_00048160: ld.w 0x1c[r28],r15
ram:00048164  mov r29,r14
ram:00048166  mulu r15,r14,r0
ram:0004816a  mov r14,r15
ram:0004816c  mov r15,r13
ram:0004816e  movea 0x3e8,r0,r12
ram:00048172  divu r12,r13,r0
ram:00048176  ld.bu 0x18[r28],r11
ram:0004817a  mov r11,r10
ram:0004817c  add r13,r10
ram:0004817e  mov r10,r17
ram:00048180  zxh r17
ram:00048182  mov r17,r16
ram:00048184  mov r16,r7
ram:00048186  mov 0x1,r6
ram:00048188  jarl 0x000a50fe,lp
ram:0004818c  LAB_ram_0004818c: ld.w 0x8[sp],lp
ram:00048190  ld.w 0x0[sp],r29
ram:00048194  ld.w 0x4[sp],r28
ram:00048198  add 0xc,sp
ram:0004819a  jmp [lp]
*/
