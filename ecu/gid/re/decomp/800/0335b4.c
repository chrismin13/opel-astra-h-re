// FUN_ram_000335b4 @ ram:000335b4  (144 bytes)

void FUN_ram_000335b4(int param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xc) = param_2;
  if (param_3 != '\0') {
    *(undefined1 *)(param_1 + 0xb) = 0;
  }
  if (*(char *)(param_1 + 0xc) == '\0') {
    FUN_ram_0003ac94(0xe2,6);
  }
  else {
    FUN_ram_0003ac94(0xe2,6);
    iVar1 = FUN_ram_000368e2(&DAT_ram_01003f6c);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0xc) = 0;
    }
    else if (iVar1 == 0xff) {
      *(undefined1 *)(param_1 + 0xb) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0xb) = 1;
      FUN_ram_0003aa74(0xe2,iVar1 * 500,6);
    }
  }
  FUN_ram_0003a638(0xe5,0,0);
  return;
}


/* ---- disassembly ----
ram:000335b4  add -0x8,sp
ram:000335b6  st.w lp,0x4[sp]
ram:000335ba  st.w r29,0x0[sp]
ram:000335be  mov r6,r29
ram:000335c0  zxb r7
ram:000335c2  zxb r8
ram:000335c4  st.b r7,0xc[r29]
ram:000335c8  mov r8,r17
ram:000335ca  cmp r0,r17
ram:000335cc  be 0x000335d2
ram:000335ce  st.b r0,0xb[r29]
ram:000335d2  LAB_ram_000335d2: ld.bu 0xc[r29],r16
ram:000335d6  cmp r0,r16
ram:000335d8  bne 0x000335e6
ram:000335da  movea 0xe2,r0,r6
ram:000335de  mov 0x6,r7
ram:000335e0  jarl 0x0003ac94,lp
ram:000335e4  br 0x0003362c
ram:000335e6  LAB_ram_000335e6: movea 0xe2,r0,r6
ram:000335ea  mov 0x6,r7
ram:000335ec  jarl 0x0003ac94,lp
ram:000335f0  mov 0x1003f6c,r6
ram:000335f6  jarl 0x000368e2,lp
ram:000335fa  mov r10,r15
ram:000335fc  cmp r0,r15
ram:000335fe  bne 0x00033606
ram:00033600  st.b r0,0xc[r29]
ram:00033604  br 0x0003362c
ram:00033606  LAB_ram_00033606: mov r10,r14
ram:00033608  addi -0xff,r14,r0
ram:0003360c  bne 0x00033616
ram:0003360e  mov 0x1,r13
ram:00033610  st.b r13,0xb[r29]
ram:00033614  br 0x0003362c
ram:00033616  LAB_ram_00033616: mov 0x1,r12
ram:00033618  st.b r12,0xb[r29]
ram:0003361c  mulhi 0x1f4,r10,r11
ram:00033620  mov r11,r7
ram:00033622  movea 0xe2,r0,r6
ram:00033626  mov 0x6,r8
ram:00033628  jarl 0x0003aa74,lp
ram:0003362c  LAB_ram_0003362c: movea 0xe5,r0,r6
ram:00033630  mov 0x0,r7
ram:00033632  mov 0x0,r8
ram:00033634  jarl 0x0003a638,lp
ram:00033638  ld.w 0x4[sp],lp
ram:0003363c  ld.w 0x0[sp],r29
ram:00033640  add 0x8,sp
ram:00033642  jmp [lp]
*/
