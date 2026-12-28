// Tpl_InfoText @ ram:0005dc40  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_InfoText(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 0xe)) {
    puVar2 = PTR_PTR_ram_0011c7b8 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005dc40  ld.hu 0x10[r7],r17
ram:0005dc44  zxb r8
ram:0005dc46  cmp r8,r17
ram:0005dc48  bnh 0x0005dc6e
ram:0005dc4a  ld.w 0xc[r7],r13
ram:0005dc4e  shl 0x2,r8
ram:0005dc50  add r13,r8
ram:0005dc52  ld.hu 0x0[r8],r12
ram:0005dc56  cmp 0xe,r12
ram:0005dc58  bne 0x0005dc6e
ram:0005dc5a  ld.hu 0x2[r8],r10
ram:0005dc5e  movhi 0x12,r0,r16
ram:0005dc62  ld.w -0x3848[r16],r16
ram:0005dc66  mul 0xc,r10,r0
ram:0005dc6a  add r16,r10
ram:0005dc6c  br 0x0005dc70
ram:0005dc6e  LAB_ram_0005dc6e: mov 0x0,r10
ram:0005dc70  LAB_ram_0005dc70: jmp [lp]
*/
