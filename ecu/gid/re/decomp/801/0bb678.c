// FUN_ram_000bb678 @ ram:000bb678  (56 bytes)

bool FUN_ram_000bb678(short *param_1,short *param_2)

{
  bool bVar1;
  
  if (((param_2[3] < param_1[1]) || (param_1[3] < param_2[1])) || (param_2[2] < *param_1)) {
    bVar1 = false;
  }
  else {
    bVar1 = *param_2 <= param_1[2];
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000bb678  ld.h 0x6[r7],r16
ram:000bb67c  ld.h 0x2[r6],r17
ram:000bb680  cmp r16,r17
ram:000bb682  bgt 0x000bb6ac
ram:000bb684  ld.h 0x6[r6],r14
ram:000bb688  ld.h 0x2[r7],r15
ram:000bb68c  cmp r14,r15
ram:000bb68e  bgt 0x000bb6ac
ram:000bb690  ld.h 0x4[r7],r12
ram:000bb694  ld.h 0x0[r6],r13
ram:000bb698  cmp r12,r13
ram:000bb69a  bgt 0x000bb6ac
ram:000bb69c  ld.h 0x4[r6],r10
ram:000bb6a0  ld.h 0x0[r7],r11
ram:000bb6a4  cmp r10,r11
ram:000bb6a6  setfle r10
ram:000bb6aa  br 0x000bb6ae
ram:000bb6ac  LAB_ram_000bb6ac: mov 0x0,r10
ram:000bb6ae  LAB_ram_000bb6ae: jmp [lp]
*/
