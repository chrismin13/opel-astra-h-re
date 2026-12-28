// FUN_ram_000bac5c @ ram:000bac5c  (114 bytes)

void FUN_ram_000bac5c(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_ram_000bb8f4();
  if (*(short *)(iVar2 + 0x16) != 0) {
    iVar3 = FUN_ram_000bb8f4();
    sVar1 = *(short *)(iVar3 + 0x18);
    if (sVar1 == param_1) {
      iVar2 = FUN_ram_000bb8f4();
      *(undefined2 *)(iVar3 + 0x18) = *(undefined2 *)(iVar2 + 0x1a);
    }
    else {
      do {
        if (sVar1 == 0) {
          return;
        }
        iVar3 = FUN_ram_000bb8f4();
        sVar1 = *(short *)(iVar3 + 0x1a);
      } while (sVar1 != param_1);
      *(undefined2 *)(iVar3 + 0x1a) = *(undefined2 *)(iVar2 + 0x1a);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000bac5c  add -0x10,sp
ram:000bac5e  st.w lp,0xc[sp]
ram:000bac62  st.w r27,0x8[sp]
ram:000bac66  st.w r28,0x4[sp]
ram:000bac6a  st.w r29,0x0[sp]
ram:000bac6e  shl 0x10,r6
ram:000bac70  sar 0x10,r6
ram:000bac72  mov r6,r29
ram:000bac74  jarl 0x000bb8f4,lp
ram:000bac78  mov r10,r28
ram:000bac7a  ld.h 0x16[r28],r6
ram:000bac7e  cmp r0,r6
ram:000bac80  be 0x000bacb8
ram:000bac82  jarl 0x000bb8f4,lp
ram:000bac86  mov r10,r27
ram:000bac88  ld.h 0x18[r27],r6
ram:000bac8c  cmp r29,r6
ram:000bac8e  bne 0x000bacb4
ram:000bac90  jarl 0x000bb8f4,lp
ram:000bac94  ld.h 0x1a[r10],r11
ram:000bac98  st.h r11,0x18[r27]
ram:000bac9c  br 0x000bacb8
ram:000bac9e  LAB_ram_000bac9e: jarl 0x000bb8f4,lp
ram:000baca2  ld.h 0x1a[r10],r6
ram:000baca6  cmp r29,r6
ram:000baca8  bne 0x000bacb4
ram:000bacaa  ld.h 0x1a[r28],r15
ram:000bacae  st.h r15,0x1a[r10]
ram:000bacb2  br 0x000bacb8
ram:000bacb4  LAB_ram_000bacb4: cmp r0,r6
ram:000bacb6  bne 0x000bac9e
ram:000bacb8  LAB_ram_000bacb8: ld.w 0x8[sp],r27
ram:000bacbc  ld.w 0x4[sp],r28
ram:000bacc0  ld.w 0x0[sp],r29
ram:000bacc4  ld.w 0xc[sp],lp
ram:000bacc8  addi 0x10,sp,sp
ram:000baccc  jmp [lp]
*/
