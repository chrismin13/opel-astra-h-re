// atexit @ ram:000b9758  (94 bytes)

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
  if (*(int *)(unaff_gp + 0x4c77c) == 0) {
    *(int *)(unaff_gp + 0x4c77c) = unaff_r29 + -0x5a;
    exit_list_add((int *)(unaff_gp + 0x4c77c));
  }
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4 + unaff_gp + 0x50000;
    if (*(int *)(iVar1 + -0x3914) == 0) {
      *(undefined4 *)(iVar1 + -0x3914) = param_1;
      lib_unlock();
      goto LAB_ram_000b97b4;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  lib_unlock();
LAB_ram_000b97b4:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  raise(6);
  return;
}


/* ---- disassembly ----
ram:000b9758  callt 0x8
ram:000b975a  mov r6,r27
ram:000b975c  movhi 0x5,gp,r28
ram:000b9760  jarl 0x000bafd4,lp
ram:000b9764  ld.w -0x3884[r28],r12
ram:000b9768  movea -0x3884,r28,r28
ram:000b976c  cmp r0,r12
ram:000b976e  bne 0x000b9782
ram:000b9770  movhi 0x0,r29,r11
ram:000b9774  movea -0x5a,r11,r11
ram:000b9778  st.w r11,0x0[r28]
ram:000b977c  mov r28,r6
ram:000b977e  jarl 0x000bb338,lp
ram:000b9782  LAB_ram_000b9782: mov 0x0,r9
ram:000b9784  LAB_ram_000b9784: mov r9,r6
ram:000b9786  shl 0x2,r6
ram:000b9788  movhi 0x5,gp,r8
ram:000b978c  add r8,r6
ram:000b978e  ld.w -0x3914[r6],r7
ram:000b9792  movea -0x3914,r6,r6
ram:000b9796  cmp r0,r7
ram:000b9798  bne 0x000b97a6
ram:000b979a  st.w r27,0x0[r6]
ram:000b979e  jarl 0x000bafd2,lp
ram:000b97a2  mov 0x0,r10
ram:000b97a4  br 0x000b97b4
ram:000b97a6  LAB_ram_000b97a6: add 0x1,r9
ram:000b97a8  addi -0x24,r9,r0
ram:000b97ac  blt 0x000b9784
ram:000b97ae  jarl 0x000bafd2,lp
ram:000b97b2  mov -0x1,r10
ram:000b97b4  LAB_ram_000b97b4: callt 0x1e
*/
