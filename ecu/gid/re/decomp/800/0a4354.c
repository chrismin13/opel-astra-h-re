// FUN_ram_000a4354 @ ram:000a4354  (192 bytes)

int FUN_ram_000a4354(uint param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  byte local_b [3];
  
  local_b[2] = 0;
  uVar1 = (param_1 & 0xff) - 1;
  if (uVar1 < 2) {
    local_b[1] = 0x83;
    local_b[0] = 8;
    local_b[2] = param_3;
    FUN_ram_000a24dc(local_b);
  }
  else if (uVar1 == 2) {
    local_b[1] = 0x84;
    local_b[0] = 1;
    FUN_ram_000a24dc(local_b);
    local_b[0] = local_b[0] & 0xfc;
    FUN_ram_000a24dc(local_b);
  }
  return (param_2 & 0xff) - 1;
}


/* ---- disassembly ----
ram:000a4354  add -0xc,sp
ram:000a4356  st.w lp,0x8[sp]
ram:000a435a  st.w r29,0x4[sp]
ram:000a435e  zxb r6
ram:000a4360  mov r7,r29
ram:000a4362  zxb r29
ram:000a4364  sxb r8
ram:000a4366  st.b r0,0x1[sp]
ram:000a436a  movea 0x1,sp,r16
ram:000a436e  addi 0x1,r16,r17
ram:000a4372  st.b r0,0x0[r17]
ram:000a4376  movea 0x1,sp,r14
ram:000a437a  addi 0x2,r14,r15
ram:000a437e  st.b r0,0x0[r15]
ram:000a4382  mov r6,r10
ram:000a4384  add -0x1,r10
ram:000a4386  cmp 0x2,r10
ram:000a4388  bc 0x000a4390
ram:000a438a  be 0x000a43bc
ram:000a438c  cmp 0x4,r10
ram:000a438e  br 0x000a4402
ram:000a4390  LAB_ram_000a4390: movea 0x83,r0,r13
ram:000a4394  st.b r13,0x2[sp]
ram:000a4398  ld.b 0x1[sp],r12
ram:000a439c  movea 0xf3,r0,r18
ram:000a43a0  and r18,r12
ram:000a43a2  ori 0x8,r12,r12
ram:000a43a6  st.b r12,0x1[sp]
ram:000a43aa  mov r8,r10
ram:000a43ac  zxb r10
ram:000a43ae  st.b r10,0x3[sp]
ram:000a43b2  movea 0x1,sp,r6
ram:000a43b6  jarl 0x000a24dc,lp
ram:000a43ba  br 0x000a4402
ram:000a43bc  LAB_ram_000a43bc: movea 0x84,r0,r17
ram:000a43c0  st.b r17,0x2[sp]
ram:000a43c4  ld.b 0x1[sp],r16
ram:000a43c8  movea 0xf3,r0,r18
ram:000a43cc  and r18,r16
ram:000a43ce  st.b r16,0x1[sp]
ram:000a43d2  ld.b 0x1[sp],r14
ram:000a43d6  movea 0xfc,r0,r18
ram:000a43da  and r18,r14
ram:000a43dc  ori 0x1,r14,r14
ram:000a43e0  st.b r14,0x1[sp]
ram:000a43e4  movea 0x1,sp,r6
ram:000a43e8  jarl 0x000a24dc,lp
ram:000a43ec  ld.b 0x1[sp],r12
ram:000a43f0  movea 0xfc,r0,r18
ram:000a43f4  and r18,r12
ram:000a43f6  st.b r12,0x1[sp]
ram:000a43fa  movea 0x1,sp,r6
ram:000a43fe  jarl 0x000a24dc,lp
ram:000a4402  LAB_ram_000a4402: mov r29,r10
ram:000a4404  add -0x1,r10
ram:000a4406  cmp 0x4,r10
ram:000a4408  ld.w 0x8[sp],lp
ram:000a440c  ld.w 0x4[sp],r29
ram:000a4410  add 0xc,sp
ram:000a4412  jmp [lp]
*/
