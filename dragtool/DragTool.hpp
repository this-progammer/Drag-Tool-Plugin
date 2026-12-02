/*DragTool.hpp*/

#ifndef DRAG_TOOL_HPP_
#define DRAG_TOOL_HPP_

/*signal*/
#define DRAG_TOOL_SIGNAL 1

class CDragTool {
  unsigned int m_pressX;
  unsigned int m_pressY;
  const char* m_dragName;
public:
  inline DragTool& get() {
      return *this;
  }

  inline unsigned int& getMouseX() {
    return m_pressX;
  }

  inline unsigned int& getMouseY() {
    return m_pressY;
  }

  inline const char* getName() {
    static const char* drag = "Drag-Tool\n";
    *m_dragName = drag;
    return m_dragName;
  }

  void BeginDrag(unsigned int x, unsigned int y);
  void EndDrag();
};

#endif
