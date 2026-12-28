// atexit @ ram:000b88a8  (94 bytes)

/* C library */

void atexit(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  int iVar2;
  int unaff_r29;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x10)))();
  lib_lock();
  if (*(int *)(unaff_gp + 0x4be54) == 0) {
    *(int *)(unaff_gp + 0x4be54) = unaff_r29 + -0x5a;
    exit_list_add((int *)(unaff_gp + 0x4be54));
  }
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4 + unaff_gp + 0x50000;
    if (*(int *)(iVar1 + -0x423c) == 0) {
      *(undefined4 *)(iVar1 + -0x423c) = param_1;
      lib_unlock();
      goto LAB_ram_000b8904;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  lib_unlock();
LAB_ram_000b8904:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  raise(6);
  return;
}


/* ---- disassembly ----
ram:000b88a8  callt 0x8
ram:000b88aa  mov r6,r27
ram:000b88ac  movhi 0x5,gp,r28
ram:000b88b0  jarl 0x000ba124,lp
ram:000b88b4  ld.w -0x41ac[r28],r12
ram:000b88b8  movea -0x41ac,r28,r28
ram:000b88bc  cmp r0,r12
ram:000b88be  bne 0x000b88d2
ram:000b88c0  movhi 0x0,r29,r11
ram:000b88c4  movea -0x5a,r11,r11
ram:000b88c8  st.w r11,0x0[r28]
ram:000b88cc  mov r28,r6
ram:000b88ce  jarl 0x000ba488,lp
ram:000b88d2  LAB_ram_000b88d2: mov 0x0,r9
ram:000b88d4  LAB_ram_000b88d4: mov r9,r6
ram:000b88d6  shl 0x2,r6
ram:000b88d8  movhi 0x5,gp,r8
ram:000b88dc  add r8,r6
ram:000b88de  ld.w -0x423c[r6],r7
ram:000b88e2  movea -0x423c,r6,r6
ram:000b88e6  cmp r0,r7
ram:000b88e8  bne 0x000b88f6
ram:000b88ea  st.w r27,0x0[r6]
ram:000b88ee  jarl 0x000ba122,lp
ram:000b88f2  mov 0x0,r10
ram:000b88f4  br 0x000b8904
ram:000b88f6  LAB_ram_000b88f6: add 0x1,r9
ram:000b88f8  addi -0x24,r9,r0
ram:000b88fc  blt 0x000b88d4
ram:000b88fe  jarl 0x000ba122,lp
ram:000b8902  mov -0x1,r10
ram:000b8904  LAB_ram_000b8904: callt 0x1e
*/
