// FUN_ram_000427c2 @ ram:000427c2  (154 bytes)

void FUN_ram_000427c2(char param_1)

{
  int iVar1;
  
  if ((param_1 == '\0') && (iVar1 = FUN_ram_00042782(), *(char *)(iVar1 + 0x120) != '\0')) {
    DAT_ram_010457dc = DAT_ram_010457dc | 0x80;
    FUN_ram_000120a4(0);
    iVar1 = FUN_ram_00042782();
    gid_dimming_set_output(iVar1 + 0x90,0);
    FUN_ram_000a5cec();
    iVar1 = FUN_ram_00042782();
    gid_dimming_set_output(iVar1 + 0x90,DAT_ram_010089c4);
    iVar1 = FUN_ram_00042782();
    *(undefined1 *)(iVar1 + 0x120) = 0;
  }
  else if (param_1 != '\0') {
    DAT_ram_010457dc = DAT_ram_010457dc & 0x7f;
    FUN_ram_000120a4(0);
    iVar1 = FUN_ram_00042782();
    gid_dimming_set_output(iVar1 + 0x90,0);
    FUN_ram_000a5d14();
    iVar1 = FUN_ram_00042782();
    *(char *)(iVar1 + 0x120) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000427c2  add -0x8,sp
ram:000427c4  st.w lp,0x4[sp]
ram:000427c8  st.w r29,0x0[sp]
ram:000427cc  mov r6,r29
ram:000427ce  zxb r29
ram:000427d0  mov r29,r17
ram:000427d2  cmp r0,r17
ram:000427d4  bne 0x00042822
ram:000427d6  jarl 0x00042782,lp
ram:000427da  ld.bu 0x120[r10],r10
ram:000427de  cmp r0,r10
ram:000427e0  be 0x00042822
ram:000427e2  movhi 0x104,r0,r1
ram:000427e6  set1 0x7,0x57dc[r1]
ram:000427ea  mov 0x0,r6
ram:000427ec  jarl 0x000120a4,lp
ram:000427f0  jarl 0x00042782,lp
ram:000427f4  movea 0x90,r10,r6
ram:000427f8  mov 0x0,r7
ram:000427fa  jarl 0x0004804a,lp
ram:000427fe  jarl 0x000a5cec,lp
ram:00042802  jarl 0x00042782,lp
ram:00042806  movea 0x90,r10,r6
ram:0004280a  movhi 0x101,r0,r16
ram:0004280e  ld.hu -0x763c[r16],r16
ram:00042812  mov r16,r7
ram:00042814  jarl 0x0004804a,lp
ram:00042818  jarl 0x00042782,lp
ram:0004281c  st.b r0,0x120[r10]
ram:00042820  br 0x00042850
ram:00042822  LAB_ram_00042822: mov r29,r15
ram:00042824  cmp r0,r15
ram:00042826  be 0x00042850
ram:00042828  movhi 0x104,r0,r1
ram:0004282c  clr1 0x7,0x57dc[r1]
ram:00042830  mov 0x0,r6
ram:00042832  jarl 0x000120a4,lp
ram:00042836  jarl 0x00042782,lp
ram:0004283a  movea 0x90,r10,r6
ram:0004283e  mov 0x0,r7
ram:00042840  jarl 0x0004804a,lp
ram:00042844  jarl 0x000a5d14,lp
ram:00042848  jarl 0x00042782,lp
ram:0004284c  st.b r29,0x120[r10]
ram:00042850  LAB_ram_00042850: ld.w 0x4[sp],lp
ram:00042854  ld.w 0x0[sp],r29
ram:00042858  add 0x8,sp
ram:0004285a  jmp [lp]
*/
