// FUN_ram_0003882c @ ram:0003882c  (126 bytes)

undefined4 FUN_ram_0003882c(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00038e26();
  if ((uint)(iVar1 - *(int *)(param_1 + 8)) < *(uint *)(param_1 + 0xc)) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *(int *)(param_1 + 0xc) - (iVar1 - *(int *)(param_1 + 8));
      *param_2 = (*param_2 * 60000) / 60000;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003882c  add -0xc,sp
ram:0003882e  st.w lp,0x8[sp]
ram:00038832  st.w r28,0x4[sp]
ram:00038836  st.w r29,0x0[sp]
ram:0003883a  mov r6,r29
ram:0003883c  mov r7,r28
ram:0003883e  jarl 0x00038e26,lp
ram:00038842  mov r10,r11
ram:00038844  ld.w 0x8[r29],r16
ram:00038848  mov r11,r17
ram:0003884a  sub r16,r17
ram:0003884c  ld.w 0xc[r29],r15
ram:00038850  cmp r15,r17
ram:00038852  bc 0x00038858
ram:00038854  mov 0x1,r11
ram:00038856  br 0x00038898
ram:00038858  LAB_ram_00038858: cmp r0,r28
ram:0003885a  be 0x00038896
ram:0003885c  ld.w 0x8[r29],r13
ram:00038860  mov r11,r14
ram:00038862  sub r13,r14
ram:00038864  ld.w 0xc[r29],r11
ram:00038868  mov r11,r12
ram:0003886a  sub r14,r12
ram:0003886c  st.w r12,0x0[r28]
ram:00038870  ld.w 0x0[r28],r10
ram:00038874  mov r10,r16
ram:00038876  mulu 0x3c,r16,r0
ram:0003887a  mov r16,r10
ram:0003887c  movea 0x3e8,r0,r13
ram:00038880  mov r13,r14
ram:00038882  mulu r10,r14,r0
ram:00038886  mov r14,r15
ram:00038888  mov r15,r12
ram:0003888a  ori 0xea60,r0,r11
ram:0003888e  divu r11,r12,r0
ram:00038892  st.w r12,0x0[r28]
ram:00038896  LAB_ram_00038896: mov 0x0,r11
ram:00038898  LAB_ram_00038898: mov r11,r10
ram:0003889a  ld.w 0x8[sp],lp
ram:0003889e  ld.w 0x0[sp],r29
ram:000388a2  ld.w 0x4[sp],r28
ram:000388a6  add 0xc,sp
ram:000388a8  jmp [lp]
*/
