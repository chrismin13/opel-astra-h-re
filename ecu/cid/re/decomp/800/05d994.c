// Tpl_List @ ram:0005d994  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_List(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 5)) {
    puVar2 = PTR_PTR_ram_00125d98 + (uint)(ushort)psVar1[1] * 0x30;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d994  ld.hu 0x8[r7],r17
ram:0005d998  zxb r8
ram:0005d99a  cmp r8,r17
ram:0005d99c  bnh 0x0005d9c2
ram:0005d99e  ld.w 0x4[r7],r13
ram:0005d9a2  shl 0x2,r8
ram:0005d9a4  add r13,r8
ram:0005d9a6  ld.hu 0x0[r8],r12
ram:0005d9aa  cmp 0x5,r12
ram:0005d9ac  bne 0x0005d9c2
ram:0005d9ae  ld.hu 0x2[r8],r10
ram:0005d9b2  movhi 0x12,r0,r16
ram:0005d9b6  ld.w 0x5d98[r16],r16
ram:0005d9ba  mul 0x30,r10,r0
ram:0005d9be  add r16,r10
ram:0005d9c0  br 0x0005d9c4
ram:0005d9c2  LAB_ram_0005d9c2: mov 0x0,r10
ram:0005d9c4  LAB_ram_0005d9c4: jmp [lp]
*/
