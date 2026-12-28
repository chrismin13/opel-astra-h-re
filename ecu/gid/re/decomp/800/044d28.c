// FUN_ram_00044d28 @ ram:00044d28  (148 bytes)

void FUN_ram_00044d28(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_10;
  undefined1 uStack_f;
  ushort uStack_e;
  
  FUN_ram_000236c2(&local_10,&uStack_f);
  uVar1 = FUN_ram_000be9d0(local_10);
  uVar2 = FUN_ram_000be9d0(uStack_f);
  uVar2 = FUN_ram_000bf444(uVar2,0x42c80000);
  uVar1 = FUN_ram_000bf688(uVar1,uVar2);
  *(undefined4 *)(param_1 + 0x134) = uVar1;
  FUN_ram_000235aa(&uStack_e);
  if (uStack_e < 0x9f6) {
    *(char *)(param_1 + 0x138) = (char)((uStack_e + 5) / 10);
  }
  else {
    *(undefined1 *)(param_1 + 0x138) = 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:00044d28  add -0x10,sp
ram:00044d2a  st.w lp,0xc[sp]
ram:00044d2e  st.w r28,0x8[sp]
ram:00044d32  st.w r29,0x4[sp]
ram:00044d36  mov r6,r29
ram:00044d38  movea 0x0,sp,r6
ram:00044d3c  movea 0x1,sp,r7
ram:00044d40  jarl 0x000236c2,lp
ram:00044d44  ld.bu 0x0[sp],r11
ram:00044d48  mov r11,r6
ram:00044d4a  jarl 0x000be9d0,lp
ram:00044d4e  mov r10,r28
ram:00044d50  ld.bu 0x1[sp],r11
ram:00044d54  mov r11,r6
ram:00044d56  jarl 0x000be9d0,lp
ram:00044d5a  mov r10,r11
ram:00044d5c  movhi 0x42c8,r0,r12
ram:00044d60  mov r12,r7
ram:00044d62  mov r11,r6
ram:00044d64  jarl 0x000bf444,lp
ram:00044d68  mov r10,r11
ram:00044d6a  mov r11,r7
ram:00044d6c  mov r28,r6
ram:00044d6e  jarl 0x000bf688,lp
ram:00044d72  st.w r10,0x134[r29]
ram:00044d76  movea 0x2,sp,r6
ram:00044d7a  jarl 0x000235aa,lp
ram:00044d7e  ld.hu 0x2[sp],r17
ram:00044d82  addi -0x9f6,r17,r0
ram:00044d86  bc 0x00044da2
ram:00044d88  ld.hu 0x2[sp],r16
ram:00044d8c  addi 0x5,r16,r15
ram:00044d90  mov 0xa,r13
ram:00044d92  mov r15,r12
ram:00044d94  divh r13,r12
ram:00044d96  mov r12,r14
ram:00044d98  mov r14,r11
ram:00044d9a  zxb r11
ram:00044d9c  st.b r11,0x138[r29]
ram:00044da0  br 0x00044daa
ram:00044da2  LAB_ram_00044da2: movea 0xff,r0,r10
ram:00044da6  st.b r10,0x138[r29]
ram:00044daa  LAB_ram_00044daa: ld.w 0xc[sp],lp
ram:00044dae  ld.w 0x4[sp],r29
ram:00044db2  ld.w 0x8[sp],r28
ram:00044db6  addi 0x10,sp,sp
ram:00044dba  jmp [lp]
*/
