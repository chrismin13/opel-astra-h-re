// FUN_ram_0005eeb0 @ ram:0005eeb0  (42 bytes)

undefined4 FUN_ram_0005eeb0(char *param_1,uint param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_ram_000fc1ec_ram_000f7098;
  if (*param_1 != '\0') {
    puVar1 = PTR_DAT_ram_000fc1dc_ram_000f7094;
  }
  return *(undefined4 *)(puVar1 + (param_2 & 0xff) * 4 + -4);
}


/* ---- disassembly ----
ram:0005eeb0  ld.bu 0x0[r6],r17
ram:0005eeb4  zxb r7
ram:0005eeb6  shl 0x2,r7
ram:0005eeb8  addi -0x4,r7,r15
ram:0005eebc  cmp r0,r17
ram:0005eebe  be 0x0005eeca
ram:0005eec0  movhi 0xf,r0,r10
ram:0005eec4  ld.w 0x7094[r10],r10
ram:0005eec8  br 0x0005eed2
ram:0005eeca  LAB_ram_0005eeca: movhi 0xf,r0,r10
ram:0005eece  ld.w 0x7098[r10],r10
ram:0005eed2  LAB_ram_0005eed2: add r10,r15
ram:0005eed4  ld.w 0x0[r15],r10
ram:0005eed8  jmp [lp]
*/
