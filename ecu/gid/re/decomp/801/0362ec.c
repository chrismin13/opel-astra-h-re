// FUN_ram_000362ec @ ram:000362ec  (98 bytes)

void FUN_ram_000362ec(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0003626e(param_1);
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    FUN_ram_00036298((int)(short)(*(char *)(iVar1 + 6) * 0x1e +
                                 (ushort)*(byte *)(iVar1 + 5) + (ushort)*(byte *)(iVar1 + 4) * 0x3c)
                     ,param_2,param_2 + 1);
  }
  return;
}


/* ---- disassembly ----
ram:000362ec  add -0x8,sp
ram:000362ee  st.w lp,0x4[sp]
ram:000362f2  st.w r29,0x0[sp]
ram:000362f6  mov r6,r10
ram:000362f8  mov r7,r29
ram:000362fa  mov r10,r6
ram:000362fc  jarl 0x0003626e,lp
ram:00036300  cmp r0,r10
ram:00036302  be 0x0003633a
ram:00036304  ld.bu 0x4[r10],r16
ram:00036308  mulhi 0x3c,r16,r17
ram:0003630c  ld.bu 0x5[r10],r15
ram:00036310  mov r15,r14
ram:00036312  add r17,r14
ram:00036314  ld.b 0x6[r10],r13
ram:00036318  mov r13,r11
ram:0003631a  mul 0x1e,r11,r0
ram:0003631e  mov r11,r12
ram:00036320  mov r12,r10
ram:00036322  add r14,r10
ram:00036324  mov r10,r17
ram:00036326  sxh r17
ram:00036328  mov r17,r10
ram:0003632a  mov r10,r16
ram:0003632c  mov r16,r6
ram:0003632e  mov r29,r7
ram:00036330  movea 0x1,r29,r8
ram:00036334  jarl 0x00036298,lp
ram:00036338  br 0x00036342
ram:0003633a  LAB_ram_0003633a: st.b r0,0x0[r29]
ram:0003633e  st.b r0,0x1[r29]
ram:00036342  LAB_ram_00036342: ld.w 0x4[sp],lp
ram:00036346  ld.w 0x0[sp],r29
ram:0003634a  add 0x8,sp
ram:0003634c  jmp [lp]
*/
