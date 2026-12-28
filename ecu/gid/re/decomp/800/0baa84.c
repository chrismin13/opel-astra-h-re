// FUN_ram_000baa84 @ ram:000baa84  (92 bytes)

int FUN_ram_000baa84(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    uVar1 = (uint)(ushort)(&DAT_ram_010419f8)[uVar2 * 6];
    if (uVar1 == 0) {
      if ((int)&PTR_ram_000084d0 - ((&DAT_ram_010419f4)[uVar2 * 3] + (&DAT_ram_010419f0)[uVar2 * 3])
          < param_1) {
        return -1;
      }
      break;
    }
  } while ((int)((&DAT_ram_010419f0)[uVar1 * 3] -
                ((&DAT_ram_010419f4)[uVar2 * 3] + (&DAT_ram_010419f0)[uVar2 * 3])) < param_1);
  return (int)(short)uVar2;
}


/* ---- disassembly ----
ram:000baa84  mov 0x0,r15
ram:000baa86  br 0x000baaa4
ram:000baa88  LAB_ram_000baa88: mulhi 0xc,r11,r16
ram:000baa8c  ld.w 0x0[r10],r13
ram:000baa90  ld.w 0x4[r10],r14
ram:000baa94  add r12,r16
ram:000baa96  ld.w 0x0[r16],r12
ram:000baa9a  add r13,r14
ram:000baa9c  sub r14,r12
ram:000baa9e  cmp r6,r12
ram:000baaa0  bge 0x000baad4
ram:000baaa2  mov r11,r15
ram:000baaa4  LAB_ram_000baaa4: mulhi 0xc,r15,r10
ram:000baaa8  movhi 0x104,r0,r12
ram:000baaac  movea 0x19f0,r12,r12
ram:000baab0  add r12,r10
ram:000baab2  ld.h 0x8[r10],r11
ram:000baab6  andi 0xffff,r11,r11
ram:000baaba  bne 0x000baa88
ram:000baabc  ld.w 0x4[r10],r17
ram:000baac0  ld.w 0x0[r10],r16
ram:000baac4  movhi 0x1,r0,r14
ram:000baac8  movea -0x7b30,r14,r14
ram:000baacc  add r16,r17
ram:000baace  sub r17,r14
ram:000baad0  cmp r6,r14
ram:000baad2  blt 0x000baadc
ram:000baad4  LAB_ram_000baad4: mov r15,r10
ram:000baad6  shl 0x10,r10
ram:000baad8  sar 0x10,r10
ram:000baada  br 0x000baade
ram:000baadc  LAB_ram_000baadc: mov -0x1,r10
ram:000baade  LAB_ram_000baade: jmp [lp]
*/
