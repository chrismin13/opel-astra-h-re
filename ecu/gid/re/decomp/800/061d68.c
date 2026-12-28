// FUN_ram_00061d68 @ ram:00061d68  (88 bytes)

void FUN_ram_00061d68(int param_1)

{
  *(undefined2 *)(param_1 + 0x82) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined2 *)(param_1 + 0x86) = 0;
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  *(undefined1 *)(param_1 + 0x8b) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x8d) = 1;
  *(undefined1 *)(param_1 + 0x8e) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  return;
}


/* ---- disassembly ----
ram:00061d68  st.h r0,0x82[r6]
ram:00061d6c  st.h r0,0x84[r6]
ram:00061d70  st.h r0,0x86[r6]
ram:00061d74  st.h r0,0x88[r6]
ram:00061d78  st.b r0,0x8a[r6]
ram:00061d7c  st.b r0,0x8b[r6]
ram:00061d80  st.b r0,0x8c[r6]
ram:00061d84  st.h r0,0x80[r6]
ram:00061d88  mov 0x1,r17
ram:00061d8a  st.b r17,0x8d[r6]
ram:00061d8e  st.b r17,0x8e[r6]
ram:00061d92  st.w r0,0x7c[r6]
ram:00061d96  st.b r0,0x8f[r6]
ram:00061d9a  st.b r0,0x68[r6]
ram:00061d9e  st.b r17,0x69[r6]
ram:00061da2  st.b r0,0x6a[r6]
ram:00061da6  st.b r0,0x71[r6]
ram:00061daa  st.w r0,0x6c[r6]
ram:00061dae  st.b r0,0x70[r6]
ram:00061db2  st.b r0,0xd[r6]
ram:00061db6  st.b r0,0x73[r6]
ram:00061dba  st.b r0,0x74[r6]
ram:00061dbe  jmp [lp]
*/
