// FUN_ram_0009398c @ ram:0009398c  (122 bytes)

undefined4 FUN_ram_0009398c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FuMain_get();
  if ((*(char *)(iVar1 + 0x235f) == '\0') ||
     (iVar1 = FuMain_get(), *(char *)(iVar1 + 0x235d) == '\0')) {
    iVar1 = FuMain_get();
    if ((*(char *)(iVar1 + 0x235f) == '\0') &&
       ((iVar1 = FUN_ram_00039c7a(), iVar1 != 0 || (iVar1 = FUN_ram_00039c46(), iVar1 != 0)))) {
      iVar1 = FuMain_get();
      *(undefined1 *)(iVar1 + 0x235e) = 1;
      uVar2 = 1;
    }
    else {
      iVar1 = FuMain_get();
      if (*(char *)(iVar1 + 0x235e) != '\0') {
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0009398c  add -0x8,sp
ram:0009398e  st.w lp,0x4[sp]
ram:00093992  st.w r29,0x0[sp]
ram:00093996  mov 0x0,r29
ram:00093998  jarl 0x00092770,lp
ram:0009399c  ld.bu 0x235f[r10],r10
ram:000939a0  cmp r0,r10
ram:000939a2  be 0x000939b6
ram:000939a4  jarl 0x00092770,lp
ram:000939a8  mov r10,r11
ram:000939aa  ld.bu 0x235d[r11],r11
ram:000939ae  cmp r0,r11
ram:000939b0  be 0x000939b6
ram:000939b2  mov 0x1,r29
ram:000939b4  br 0x000939f2
ram:000939b6  LAB_ram_000939b6: jarl 0x00092770,lp
ram:000939ba  ld.bu 0x235f[r10],r10
ram:000939be  cmp r0,r10
ram:000939c0  bne 0x000939e2
ram:000939c2  jarl 0x00039c7a,lp
ram:000939c6  cmp r0,r10
ram:000939c8  bne 0x000939d2
ram:000939ca  jarl 0x00039c46,lp
ram:000939ce  cmp r0,r10
ram:000939d0  be 0x000939e2
ram:000939d2  LAB_ram_000939d2: jarl 0x00092770,lp
ram:000939d6  mov r10,r11
ram:000939d8  mov 0x1,r12
ram:000939da  st.b r12,0x235e[r11]
ram:000939de  mov 0x1,r29
ram:000939e0  br 0x000939f2
ram:000939e2  LAB_ram_000939e2: jarl 0x00092770,lp
ram:000939e6  mov r10,r11
ram:000939e8  ld.bu 0x235e[r11],r11
ram:000939ec  cmp r0,r11
ram:000939ee  be 0x000939f2
ram:000939f0  mov 0x1,r29
ram:000939f2  LAB_ram_000939f2: mov r29,r17
ram:000939f4  mov r17,r11
ram:000939f6  zxb r11
ram:000939f8  mov r11,r10
ram:000939fa  ld.w 0x4[sp],lp
ram:000939fe  ld.w 0x0[sp],r29
ram:00093a02  add 0x8,sp
ram:00093a04  jmp [lp]
*/
