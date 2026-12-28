// FUN_ram_000bb86a @ ram:000bb86a  (112 bytes)

int FUN_ram_000bb86a(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  FUN_ram_000bb858();
  uVar1 = 0;
  iVar4 = 0;
  while( true ) {
    uVar2 = (uint)(ushort)(&DAT_ram_01042320)[uVar1 * 6];
    if (uVar2 == 0) break;
    iVar3 = (&DAT_ram_01042318)[uVar2 * 3] -
            ((&DAT_ram_0104231c)[uVar1 * 3] + (&DAT_ram_01042318)[uVar1 * 3]);
    uVar1 = uVar2;
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
  }
  iVar3 = (int)&PTR_ram_000084d0 - ((&DAT_ram_0104231c)[uVar1 * 3] + (&DAT_ram_01042318)[uVar1 * 3])
  ;
  if (iVar4 < iVar3) {
    iVar4 = iVar3;
  }
  return iVar4;
}


/* ---- disassembly ----
ram:000bb86a  add -0x8,sp
ram:000bb86c  st.w lp,0x4[sp]
ram:000bb870  st.w r29,0x0[sp]
ram:000bb874  mov 0x0,r29
ram:000bb876  jarl 0x000bb858,lp
ram:000bb87a  mov 0x0,r11
ram:000bb87c  br 0x000bb89a
ram:000bb87e  LAB_ram_000bb87e: mulhi 0xc,r11,r16
ram:000bb882  ld.w 0x0[r10],r13
ram:000bb886  ld.w 0x4[r10],r14
ram:000bb88a  add r12,r16
ram:000bb88c  ld.w 0x0[r16],r15
ram:000bb890  add r13,r14
ram:000bb892  sub r14,r15
ram:000bb894  cmp r29,r15
ram:000bb896  ble 0x000bb89a
ram:000bb898  mov r15,r29
ram:000bb89a  LAB_ram_000bb89a: mulhi 0xc,r11,r10
ram:000bb89e  movhi 0x104,r0,r12
ram:000bb8a2  movea 0x2318,r12,r12
ram:000bb8a6  add r12,r10
ram:000bb8a8  ld.h 0x8[r10],r11
ram:000bb8ac  andi 0xffff,r11,r11
ram:000bb8b0  bne 0x000bb87e
ram:000bb8b2  ld.w 0x4[r10],r17
ram:000bb8b6  ld.w 0x0[r10],r16
ram:000bb8ba  movhi 0x1,r0,r15
ram:000bb8be  movea -0x7b30,r15,r15
ram:000bb8c2  add r16,r17
ram:000bb8c4  sub r17,r15
ram:000bb8c6  cmp r29,r15
ram:000bb8c8  ble 0x000bb8cc
ram:000bb8ca  mov r15,r29
ram:000bb8cc  LAB_ram_000bb8cc: mov r29,r10
ram:000bb8ce  ld.w 0x0[sp],r29
ram:000bb8d2  ld.w 0x4[sp],lp
ram:000bb8d6  add 0x8,sp
ram:000bb8d8  jmp [lp]
*/
