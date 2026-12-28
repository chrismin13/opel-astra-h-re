// CBoardComputer_GetFunction @ ram:0006fce4  (58 bytes)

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
ram:0006fce4  mov 0x0,r10
ram:0006fce6  mov r7,r11
ram:0006fce8  cmp 0x1,r11
ram:0006fcea  bc 0x0006fcf6
ram:0006fcec  be 0x0006fcfc
ram:0006fcee  cmp 0x3,r11
ram:0006fcf0  bc 0x0006fd06
ram:0006fcf2  be 0x0006fd10
ram:0006fcf4  br 0x0006fd18
ram:0006fcf6  LAB_ram_0006fcf6: ld.w 0x0[r6],r10
ram:0006fcfa  br 0x0006fd18
ram:0006fcfc  LAB_ram_0006fcfc: addi 0x4,r6,r17
ram:0006fd00  ld.w 0x0[r17],r10
ram:0006fd04  br 0x0006fd18
ram:0006fd06  LAB_ram_0006fd06: addi 0x8,r6,r16
ram:0006fd0a  ld.w 0x0[r16],r10
ram:0006fd0e  br 0x0006fd18
ram:0006fd10  LAB_ram_0006fd10: addi 0xc,r6,r15
ram:0006fd14  ld.w 0x0[r15],r10
ram:0006fd18  LAB_ram_0006fd18: mov r10,r11
ram:0006fd1a  mov r11,r10
ram:0006fd1c  jmp [lp]
*/
