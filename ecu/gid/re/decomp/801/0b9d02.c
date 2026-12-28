// FUN_ram_000b9d02 @ ram:000b9d02  (150 bytes)

void FUN_ram_000b9d02(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(short)param_1[1];
  uVar3 = param_1[2];
  uVar1 = FUN_ram_000bb8f4(uVar4);
  uVar2 = *param_1;
  if (uVar2 < 0x17) {
    if (uVar2 == 0xe) {
      FUN_ram_000baf52(uVar4,param_1);
      return;
    }
    if (uVar2 == 0x14) {
      FUN_ram_000b9cdc(uVar1,uVar3);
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
      FUN_ram_000b9aac(uVar4);
      return;
    }
  }
  param_1[2] = 0;
  return;
}


/* ---- disassembly ----
ram:000b9d02  add -0x10,sp
ram:000b9d04  st.w lp,0xc[sp]
ram:000b9d08  st.w r27,0x8[sp]
ram:000b9d0c  st.w r28,0x4[sp]
ram:000b9d10  st.w r29,0x0[sp]
ram:000b9d14  mov r6,r29
ram:000b9d16  ld.h 0x4[r29],r28
ram:000b9d1a  ld.w 0x8[r29],r27
ram:000b9d1e  mov r28,r6
ram:000b9d20  jarl 0x000bb8f4,lp
ram:000b9d24  mov r10,r6
ram:000b9d26  ld.w 0x0[r29],r10
ram:000b9d2a  addi -0x17,r10,r0
ram:000b9d2e  bc 0x000b9d3c
ram:000b9d30  cmp 0xe,r10
ram:000b9d32  be 0x000b9d5e
ram:000b9d34  addi -0x14,r10,r0
ram:000b9d38  bne 0x000b9d7e
ram:000b9d3a  br 0x000b9d50
ram:000b9d3c  LAB_ram_000b9d3c: addi -0x17,r10,r0
ram:000b9d40  be 0x000b9d58
ram:000b9d42  addi -0x22,r10,r0
ram:000b9d46  be 0x000b9d68
ram:000b9d48  addi -0x28,r10,r0
ram:000b9d4c  be 0x000b9d76
ram:000b9d4e  br 0x000b9d7e
ram:000b9d50  LAB_ram_000b9d50: mov r27,r7
ram:000b9d52  jarl 0x000b9cdc,lp
ram:000b9d56  br 0x000b9d7e
ram:000b9d58  LAB_ram_000b9d58: st.w r28,0x8[r29]
ram:000b9d5c  br 0x000b9d82
ram:000b9d5e  LAB_ram_000b9d5e: mov r28,r6
ram:000b9d60  mov r29,r7
ram:000b9d62  jarl 0x000baf52,lp
ram:000b9d66  br 0x000b9d82
ram:000b9d68  LAB_ram_000b9d68: movhi 0x1000,r0,r15
ram:000b9d6c  movea -0x1,r15,r15
ram:000b9d70  st.w r15,0x8[r29]
ram:000b9d74  br 0x000b9d82
ram:000b9d76  LAB_ram_000b9d76: mov r28,r6
ram:000b9d78  jarl 0x000b9aac,lp
ram:000b9d7c  br 0x000b9d82
ram:000b9d7e  LAB_ram_000b9d7e: st.w r0,0x8[r29]
ram:000b9d82  LAB_ram_000b9d82: ld.w 0x8[sp],r27
ram:000b9d86  ld.w 0x4[sp],r28
ram:000b9d8a  ld.w 0x0[sp],r29
ram:000b9d8e  ld.w 0xc[sp],lp
ram:000b9d92  addi 0x10,sp,sp
ram:000b9d96  jmp [lp]
*/
