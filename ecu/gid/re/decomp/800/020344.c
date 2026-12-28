// FUN_ram_00020344 @ ram:00020344  (170 bytes)

void FUN_ram_00020344(void)

{
  if ((DAT_ram_01003344 != -1) && (DAT_ram_01003344 != 0)) {
    DAT_ram_01003344 = DAT_ram_01003344 + -1;
  }
  if ((DAT_ram_01003348 != -1) && (DAT_ram_01003348 != 0)) {
    DAT_ram_01003348 = DAT_ram_01003348 + -1;
  }
  if ((DAT_ram_0100334a != -1) && (DAT_ram_0100334a != 0)) {
    DAT_ram_0100334a = DAT_ram_0100334a + -1;
  }
  if ((DAT_ram_0100334c != -1) && (DAT_ram_0100334c != 0)) {
    DAT_ram_0100334c = DAT_ram_0100334c + -1;
  }
  return;
}


/* ---- disassembly ----
ram:00020344  movhi 0x100,r0,r17
ram:00020348  ld.hu 0x3344[r17],r17
ram:0002034c  xori 0xffff,r17,r0
ram:00020350  be 0x0002036e
ram:00020352  movhi 0x100,r0,r16
ram:00020356  ld.hu 0x3344[r16],r16
ram:0002035a  cmp r0,r16
ram:0002035c  be 0x0002036e
ram:0002035e  mov 0x1003344,r10
ram:00020364  ld.hu 0x0[r10],r15
ram:00020368  add -0x1,r15
ram:0002036a  st.h r15,0x0[r10]
ram:0002036e  LAB_ram_0002036e: movhi 0x100,r0,r14
ram:00020372  ld.hu 0x3348[r14],r14
ram:00020376  xori 0xffff,r14,r0
ram:0002037a  be 0x00020398
ram:0002037c  movhi 0x100,r0,r13
ram:00020380  ld.hu 0x3348[r13],r13
ram:00020384  cmp r0,r13
ram:00020386  be 0x00020398
ram:00020388  mov 0x1003348,r10
ram:0002038e  ld.hu 0x0[r10],r12
ram:00020392  add -0x1,r12
ram:00020394  st.h r12,0x0[r10]
ram:00020398  LAB_ram_00020398: movhi 0x100,r0,r11
ram:0002039c  ld.hu 0x334a[r11],r11
ram:000203a0  xori 0xffff,r11,r0
ram:000203a4  be 0x000203c2
ram:000203a6  movhi 0x100,r0,r10
ram:000203aa  ld.hu 0x334a[r10],r10
ram:000203ae  cmp r0,r10
ram:000203b0  be 0x000203c2
ram:000203b2  mov 0x100334a,r10
ram:000203b8  ld.hu 0x0[r10],r17
ram:000203bc  add -0x1,r17
ram:000203be  st.h r17,0x0[r10]
ram:000203c2  LAB_ram_000203c2: movhi 0x100,r0,r16
ram:000203c6  ld.hu 0x334c[r16],r16
ram:000203ca  xori 0xffff,r16,r0
ram:000203ce  be 0x000203ec
ram:000203d0  movhi 0x100,r0,r15
ram:000203d4  ld.hu 0x334c[r15],r15
ram:000203d8  cmp r0,r15
ram:000203da  be 0x000203ec
ram:000203dc  mov 0x100334c,r10
ram:000203e2  ld.hu 0x0[r10],r14
ram:000203e6  add -0x1,r14
ram:000203e8  st.h r14,0x0[r10]
ram:000203ec  LAB_ram_000203ec: jmp [lp]
*/
