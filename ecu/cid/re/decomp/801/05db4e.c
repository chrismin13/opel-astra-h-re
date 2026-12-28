// Tpl_PictureControl @ ram:0005db4e  (48 bytes)

/* Template of control type 1 */

undefined * Tpl_PictureControl(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 1)) {
    puVar2 = PTR_DAT_ram_0011c8c8_ram_0011c880 + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005db4e  ld.hu 0x8[r7],r17
ram:0005db52  zxb r8
ram:0005db54  cmp r8,r17
ram:0005db56  bnh 0x0005db7a
ram:0005db58  ld.w 0x4[r7],r13
ram:0005db5c  shl 0x2,r8
ram:0005db5e  add r13,r8
ram:0005db60  ld.hu 0x0[r8],r12
ram:0005db64  cmp 0x1,r12
ram:0005db66  bne 0x0005db7a
ram:0005db68  ld.hu 0x2[r8],r10
ram:0005db6c  movhi 0x12,r0,r16
ram:0005db70  ld.w -0x3780[r16],r16
ram:0005db74  shl 0x3,r10
ram:0005db76  add r16,r10
ram:0005db78  br 0x0005db7c
ram:0005db7a  LAB_ram_0005db7a: mov 0x0,r10
ram:0005db7c  LAB_ram_0005db7c: jmp [lp]
*/
