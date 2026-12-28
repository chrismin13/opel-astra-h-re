// CCcMon_RemoteBattery_Execute @ ram:000838ac  (134 bytes)

/* Latches at once, no debounce */

void CCcMon_RemoteBattery_Execute(int param_1,char param_2)

{
  CCcMon_RemoteBattery_Update(param_1);
  if (*(int *)(param_1 + 0xc) == 0) {
    if ((*(int *)(param_1 + 4) == 0) && (param_2 != '\0')) {
      *(undefined1 *)(param_1 + 8) = 1;
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(int *)(param_1 + 0x14) = DAT_ram_010d3fac;
    }
  }
  else if (((*(int *)(param_1 + 0xc) == 1) &&
           (60000 < (uint)(DAT_ram_010d3fac - *(int *)(param_1 + 0x14)))) &&
          (*(int *)(param_1 + 4) == 1)) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000838ac  add -0xc,sp
ram:000838ae  st.w lp,0x8[sp]
ram:000838b2  st.w r28,0x4[sp]
ram:000838b6  st.w r29,0x0[sp]
ram:000838ba  mov r6,r29
ram:000838bc  mov r7,r28
ram:000838be  zxb r28
ram:000838c0  mov r29,r6
ram:000838c2  jarl 0x0008384c,lp
ram:000838c6  ld.w 0xc[r29],r10
ram:000838ca  cmp 0x1,r10
ram:000838cc  bc 0x000838d2
ram:000838ce  be 0x000838fa
ram:000838d0  br 0x00083922
ram:000838d2  LAB_ram_000838d2: ld.w 0x4[r29],r17
ram:000838d6  cmp r0,r17
ram:000838d8  bne 0x00083922
ram:000838da  mov r28,r16
ram:000838dc  cmp r0,r16
ram:000838de  be 0x00083922
ram:000838e0  mov 0x1,r15
ram:000838e2  st.b r15,0x8[r29]
ram:000838e6  mov 0x1,r14
ram:000838e8  st.w r14,0xc[r29]
ram:000838ec  movhi 0x10d,r0,r13
ram:000838f0  ld.w 0x3fac[r13],r13
ram:000838f4  st.w r13,0x14[r29]
ram:000838f8  br 0x00083922
ram:000838fa  LAB_ram_000838fa: movhi 0x10d,r0,r11
ram:000838fe  ld.w 0x3fac[r11],r11
ram:00083902  ld.w 0x14[r29],r10
ram:00083906  mov r11,r12
ram:00083908  sub r10,r12
ram:0008390a  ori 0xea60,r0,r17
ram:0008390e  cmp r17,r12
ram:00083910  bnh 0x00083922
ram:00083912  ld.w 0x4[r29],r16
ram:00083916  cmp 0x1,r16
ram:00083918  bne 0x00083922
ram:0008391a  st.b r0,0x8[r29]
ram:0008391e  st.w r0,0xc[r29]
ram:00083922  LAB_ram_00083922: ld.w 0x8[sp],lp
ram:00083926  ld.w 0x0[sp],r29
ram:0008392a  ld.w 0x4[sp],r28
ram:0008392e  add 0xc,sp
ram:00083930  jmp [lp]
*/
