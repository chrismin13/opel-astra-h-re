// CBoardComputer_GetFunction @ ram:0006fb40  (58 bytes)

/* Object of function 0-3 */

undefined4 CBoardComputer_GetFunction(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    uVar1 = *param_1;
  }
  else if (param_2 == 1) {
    uVar1 = param_1[1];
  }
  else if (param_2 < 3) {
    uVar1 = param_1[2];
  }
  else if (param_2 == 3) {
    uVar1 = param_1[3];
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006fb40  mov 0x0,r10
ram:0006fb42  mov r7,r11
ram:0006fb44  cmp 0x1,r11
ram:0006fb46  bc 0x0006fb52
ram:0006fb48  be 0x0006fb58
ram:0006fb4a  cmp 0x3,r11
ram:0006fb4c  bc 0x0006fb62
ram:0006fb4e  be 0x0006fb6c
ram:0006fb50  br 0x0006fb74
ram:0006fb52  LAB_ram_0006fb52: ld.w 0x0[r6],r10
ram:0006fb56  br 0x0006fb74
ram:0006fb58  LAB_ram_0006fb58: addi 0x4,r6,r17
ram:0006fb5c  ld.w 0x0[r17],r10
ram:0006fb60  br 0x0006fb74
ram:0006fb62  LAB_ram_0006fb62: addi 0x8,r6,r16
ram:0006fb66  ld.w 0x0[r16],r10
ram:0006fb6a  br 0x0006fb74
ram:0006fb6c  LAB_ram_0006fb6c: addi 0xc,r6,r15
ram:0006fb70  ld.w 0x0[r15],r10
ram:0006fb74  LAB_ram_0006fb74: mov r10,r11
ram:0006fb76  mov r11,r10
ram:0006fb78  jmp [lp]
*/
