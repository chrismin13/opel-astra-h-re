// FUN_ram_000b8e42 @ ram:000b8e42  (150 bytes)

void FUN_ram_000b8e42(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(short)param_1[1];
  uVar3 = param_1[2];
  uVar1 = FUN_ram_000baa34(uVar4);
  uVar2 = *param_1;
  if (uVar2 < 0x17) {
    if (uVar2 == 0xe) {
      FUN_ram_000ba092(uVar4,param_1);
      return;
    }
    if (uVar2 == 0x14) {
      FUN_ram_000b8e1c(uVar1,uVar3);
    }
  }
  else {
    if (uVar2 == 0x17) {
      param_1[2] = uVar4;
      return;
    }
    if (uVar2 == 0x22) {
      param_1[2] = 0xfffffff;
      return;
    }
    if (uVar2 == 0x28) {
      FUN_ram_000b8bec(uVar4);
      return;
    }
  }
  param_1[2] = 0;
  return;
}


/* ---- disassembly ----
ram:000b8e42  add -0x10,sp
ram:000b8e44  st.w lp,0xc[sp]
ram:000b8e48  st.w r27,0x8[sp]
ram:000b8e4c  st.w r28,0x4[sp]
ram:000b8e50  st.w r29,0x0[sp]
ram:000b8e54  mov r6,r29
ram:000b8e56  ld.h 0x4[r29],r28
ram:000b8e5a  ld.w 0x8[r29],r27
ram:000b8e5e  mov r28,r6
ram:000b8e60  jarl 0x000baa34,lp
ram:000b8e64  mov r10,r6
ram:000b8e66  ld.w 0x0[r29],r10
ram:000b8e6a  addi -0x17,r10,r0
ram:000b8e6e  bc 0x000b8e7c
ram:000b8e70  cmp 0xe,r10
ram:000b8e72  be 0x000b8e9e
ram:000b8e74  addi -0x14,r10,r0
ram:000b8e78  bne 0x000b8ebe
ram:000b8e7a  br 0x000b8e90
ram:000b8e7c  LAB_ram_000b8e7c: addi -0x17,r10,r0
ram:000b8e80  be 0x000b8e98
ram:000b8e82  addi -0x22,r10,r0
ram:000b8e86  be 0x000b8ea8
ram:000b8e88  addi -0x28,r10,r0
ram:000b8e8c  be 0x000b8eb6
ram:000b8e8e  br 0x000b8ebe
ram:000b8e90  LAB_ram_000b8e90: mov r27,r7
ram:000b8e92  jarl 0x000b8e1c,lp
ram:000b8e96  br 0x000b8ebe
ram:000b8e98  LAB_ram_000b8e98: st.w r28,0x8[r29]
ram:000b8e9c  br 0x000b8ec2
ram:000b8e9e  LAB_ram_000b8e9e: mov r28,r6
ram:000b8ea0  mov r29,r7
ram:000b8ea2  jarl 0x000ba092,lp
ram:000b8ea6  br 0x000b8ec2
ram:000b8ea8  LAB_ram_000b8ea8: movhi 0x1000,r0,r15
ram:000b8eac  movea -0x1,r15,r15
ram:000b8eb0  st.w r15,0x8[r29]
ram:000b8eb4  br 0x000b8ec2
ram:000b8eb6  LAB_ram_000b8eb6: mov r28,r6
ram:000b8eb8  jarl 0x000b8bec,lp
ram:000b8ebc  br 0x000b8ec2
ram:000b8ebe  LAB_ram_000b8ebe: st.w r0,0x8[r29]
ram:000b8ec2  LAB_ram_000b8ec2: ld.w 0x8[sp],r27
ram:000b8ec6  ld.w 0x4[sp],r28
ram:000b8eca  ld.w 0x0[sp],r29
ram:000b8ece  ld.w 0xc[sp],lp
ram:000b8ed2  addi 0x10,sp,sp
ram:000b8ed6  jmp [lp]
*/
