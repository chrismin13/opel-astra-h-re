// FUN_ram_0006170c @ ram:0006170c  (68 bytes)

undefined1 * FUN_ram_0006170c(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  bool bVar3;
  
  if (param_3 != 0) {
    puVar2 = param_1;
    if (param_3 < (uint)((int)param_1 - (int)param_2)) {
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
    else {
      puVar2 = param_1 + param_3;
      param_2 = param_2 + param_3;
      do {
        puVar2 = puVar2 + -1;
        param_2 = param_2 + -1;
        *puVar2 = *param_2;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
  }
  return param_1;
}


/* ---- disassembly ----
ram:0006170c  cmp r0,r8
ram:0006170e  be 0x0006174c
ram:00061710  mov r6,r10
ram:00061712  mov r10,r17
ram:00061714  sub r7,r17
ram:00061716  cmp r8,r17
ram:00061718  bh 0x0006173c
ram:0006171a  mov r8,r14
ram:0006171c  add r10,r14
ram:0006171e  addi -0x1,r14,r10
ram:00061722  mov r8,r13
ram:00061724  add r7,r13
ram:00061726  addi -0x1,r13,r7
ram:0006172a  LAB_ram_0006172a: ld.b 0x0[r7],r12
ram:0006172e  add -0x1,r7
ram:00061730  st.b r12,0x0[r10]
ram:00061734  add -0x1,r10
ram:00061736  add -0x1,r8
ram:00061738  bne 0x0006172a
ram:0006173a  br 0x0006174c
ram:0006173c  LAB_ram_0006173c: ld.b 0x0[r7],r11
ram:00061740  add 0x1,r7
ram:00061742  st.b r11,0x0[r10]
ram:00061746  add 0x1,r10
ram:00061748  add -0x1,r8
ram:0006174a  bne 0x0006173c
ram:0006174c  LAB_ram_0006174c: mov r6,r10
ram:0006174e  jmp [lp]
*/
