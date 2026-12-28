// Tpl_Text @ ram:0005db50  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_Text(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 2)) {
    puVar2 = PTR_DAT_ram_00125ed0_ram_00125d6c + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005db50  ld.hu 0x8[r7],r17
ram:0005db54  zxb r8
ram:0005db56  cmp r8,r17
ram:0005db58  bnh 0x0005db7e
ram:0005db5a  ld.w 0x4[r7],r13
ram:0005db5e  shl 0x2,r8
ram:0005db60  add r13,r8
ram:0005db62  ld.hu 0x0[r8],r12
ram:0005db66  cmp 0x2,r12
ram:0005db68  bne 0x0005db7e
ram:0005db6a  ld.hu 0x2[r8],r10
ram:0005db6e  movhi 0x12,r0,r16
ram:0005db72  ld.w 0x5d6c[r16],r16
ram:0005db76  mul 0xc,r10,r0
ram:0005db7a  add r16,r10
ram:0005db7c  br 0x0005db80
ram:0005db7e  LAB_ram_0005db7e: mov 0x0,r10
ram:0005db80  LAB_ram_0005db80: jmp [lp]
*/
