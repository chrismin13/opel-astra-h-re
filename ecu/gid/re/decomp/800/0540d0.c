// FUN_ram_000540d0 @ ram:000540d0  (154 bytes)

void FUN_ram_000540d0(ushort *param_1,char param_2,char param_3)

{
  ushort uVar1;
  
  if (param_3 == '\0') {
    for (; ((uint)*param_1 < (uint)param_1[1] && (param_2 != '\0')); param_2 = param_2 + -1) {
      FUN_ram_0005408c(&DAT_ram_0105a260,param_1,param_1[(*param_1 & 0x7f) + 2]);
      *param_1 = *param_1 + 1;
    }
  }
  else {
    for (; (*param_1 < param_1[1] && (param_2 != '\0')); param_2 = param_2 + -1) {
      uVar1 = param_1[1];
      param_1[1] = (ushort)(uVar1 - 1);
      FUN_ram_0005408c(&DAT_ram_0105a260,param_1,param_1[(uVar1 - 1 & 0x7f) + 2]);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000540d0  add -0xc,sp
ram:000540d2  st.w lp,0x8[sp]
ram:000540d6  st.w r28,0x4[sp]
ram:000540da  st.w r29,0x0[sp]
ram:000540de  mov r6,r29
ram:000540e0  mov r7,r28
ram:000540e2  zxb r28
ram:000540e4  zxb r8
ram:000540e6  cmp r0,r8
ram:000540e8  be 0x0005414a
ram:000540ea  br 0x00054112
ram:000540ec  LAB_ram_000540ec: ld.hu 0x2[r29],r16
ram:000540f0  add -0x1,r16
ram:000540f2  st.h r16,0x2[r29]
ram:000540f6  andi 0x7f,r16,r14
ram:000540fa  shl 0x1,r14
ram:000540fc  add r29,r14
ram:000540fe  ld.hu 0x4[r14],r8
ram:00054102  mov 0x105a260,r6
ram:00054108  mov r29,r7
ram:0005410a  jarl 0x0005408c,lp
ram:0005410e  add -0x1,r28
ram:00054110  zxb r28
ram:00054112  LAB_ram_00054112: ld.hu 0x0[r29],r13
ram:00054116  ld.hu 0x2[r29],r14
ram:0005411a  cmp r13,r14
ram:0005411c  bnh 0x0005415a
ram:0005411e  cmp r0,r28
ram:00054120  bne 0x000540ec
ram:00054122  br 0x0005415a
ram:00054124  LAB_ram_00054124: andi 0x7f,r10,r10
ram:00054128  shl 0x1,r10
ram:0005412a  add r29,r10
ram:0005412c  ld.hu 0x4[r10],r8
ram:00054130  mov r29,r7
ram:00054132  mov 0x105a260,r6
ram:00054138  jarl 0x0005408c,lp
ram:0005413c  ld.hu 0x0[r29],r10
ram:00054140  add -0x1,r28
ram:00054142  zxb r28
ram:00054144  add 0x1,r10
ram:00054146  st.h r10,0x0[r29]
ram:0005414a  LAB_ram_0005414a: ld.hu 0x2[r29],r17
ram:0005414e  ld.hu 0x0[r29],r10
ram:00054152  cmp r10,r17
ram:00054154  bnh 0x0005415a
ram:00054156  cmp r0,r28
ram:00054158  bne 0x00054124
ram:0005415a  LAB_ram_0005415a: ld.w 0x4[sp],r28
ram:0005415e  ld.w 0x0[sp],r29
ram:00054162  ld.w 0x8[sp],lp
ram:00054166  add 0xc,sp
ram:00054168  jmp [lp]
*/
